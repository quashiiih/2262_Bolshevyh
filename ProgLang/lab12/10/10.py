class Point:
    count = 0
    def __init__(self, x, y):
        Point.count += 1
        self.num = Point.count
        self.x = x
        self.y = y
    def __str__(self):
        return "P" + str(self.num) + "(" + str(self.x) + "," + str(self.y) + ")"

class Rectangle:
    def __init__(self, p1, p2):
        self.p1 = p1
        self.p2 = p2
    def __str__(self):
        return "Rectangle " + str(self.p1) + " " + str(self.p2)

def area(self):
    return abs(self.p2.x - self.p1.x) * abs(self.p1.y - self.p2.y)

Rectangle.area = area

class Segment:
    def __init__(self, p1, p2):
        self.p1 = p1
        self.p2 = p2
    def __str__(self):
        return "Segment " + str(self.p1) + " " + str(self.p2)
    def length(self):
        return ((self.p2.x - self.p1.x) ** 2 + (self.p2.y - self.p1.y) ** 2) ** 0.5

s = Segment(Point(0, 0), Point(3, 4))
print(s)
print(s.length())

obj = Rectangle(Point(0, 10), Point(4, 7))
print(obj.__class__)
print(obj)
print(obj.area())
print(hasattr(obj, "length"))

obj.__class__ = Segment
print(obj.__class__)
print(obj)
print(obj.length())
print(hasattr(obj, "area"))
