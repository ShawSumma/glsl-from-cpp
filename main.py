
from lark import Lark
from lark.visitors import Interpreter
from contextlib import redirect_stdout

class GLSL(Interpreter):
    def __init__(self) -> None:
        super().__init__()
        self.last = -1
        self.types = {
            'u16': 'ushort',
            'int': 'int',
        }
    
    def type_conv(self, name):
        return self.types[name]

    def enum(self, tree):
        self.last = -1
        match tree.children:
            case [name, fields]:
                print(f'// enum {name}')
                self.type = self.type_conv('int')
                self.visit(fields)
                print()
            case [name, type, fields]:
                print(f'// enum {name}')
                self.type = self.type_conv(type)
                self.visit(fields)
                print()

    def enum_field(self, tree):
        match tree.children:
            case [name]:
                self.last += 1
                print(f'const {self.type} {name} = {self.last};')
            case [name, value]:
                self.last = int(value)
                print(f'const {self.type} {name} = {self.last};')

def main() -> None:
    parser = Lark.open('cppdata.lark')

    with open('input.cpp') as f:
        ast = parser.parse(f.read())

    with open('output.glsl', 'w') as f:
        with redirect_stdout(f):
            GLSL().visit(ast)

if __name__ == '__main__':
    main()
