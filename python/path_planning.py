def plan_path(start, goal):
    path = []
    x0, y0 = start
    x1, y1 = goal
    steps = max(abs(x1 - x0), abs(y1 - y0))
    for i in range(1, steps + 1):
        x = x0 + (x1 - x0) * i / steps
        y = y0 + (y1 - y0) * i / steps
        path.append([round(x), round(y)])
    return path