inp = "obbvb"
def main(string):
  sol = 0
  m = {
    'r': 0,
    'o': 1,
    'y': 2,
    'g': 3,
    'b': 4,
    'v': 5
  }

  start = 0
  for c in string:
    finish = m[c]
    distance = (5+finish-start)%6
    sol += distance+1
    start = finish

  return sol

print(main(inp))
