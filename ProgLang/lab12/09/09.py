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

r = Rectangle(Point(0, 10), Point(5, 0))
print(r)

def area(self):
    return abs(self.p2.x - self.p1.x) * abs(self.p1.y - self.p2.y)

Rectangle.area = area
print(r.area())
print(Rectangle.__dict__.keys())
