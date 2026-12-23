# 🧩 HW 01 — 27.11.26

📘 **Курс C++** · Домашняя работа  
**Статус:** 🟢 выполнено

---

## 📖 О работе
Домашнее задание по курсу **C++**: проект Visual Studio (x64) и файл с условием задания.

## 📂 Файлы
- `Cpp253_HW_Windows_x64_FIX51/` — проект Visual Studio (x64)
- `Universal_Trainer_cpp-25-3-homework-...` — файл задания

## 🚀 Запуск
Открыть проект в Visual Studio и запустить.

```
1.-------------------------------------------------------------------------------------------------------------------------
import numpy as np

def f(x):
    return x**3 - x - 2

a, b = 1.0, 2.0
eps = 1e-3

# отделение корня: проверяем смену знака
print("f(a) =", f(a), " f(b) =", f(b), " f(a)*f(b) =", f(a)*f(b))

# три итерации половинного деления
for k in range(3):
    m = (a + b) / 2
    fm = f(m)
    print(f"iter {k+1}: a={a:.6f}, b={b:.6f}, m={m:.6f}, f(m)={fm:.6f}, |b-a|={b-a:.6f}")
    if f(a) * fm < 0:
        b = m
    else:
        a = m

# критерий 1: |b-a| < eps
a1, b1 = 1.0, 2.0
k1 = 0
while (b1 - a1) >= eps:
    m = (a1 + b1) / 2
    if f(a1) * f(m) < 0:
        b1 = m
    else:
        a1 = m
    k1 += 1
print(f"\nКритерий |b-a|<eps: {k1} итераций, интервал={b1-a1:.2e}")

# критерий 2: |f(m)| < eps
a2, b2 = 1.0, 2.0
k2 = 0
while True:
    m = (a2 + b2) / 2
    if abs(f(m)) < eps:
        break
    if f(a2) * f(m) < 0:
        b2 = m
    else:
        a2 = m
    k2 += 1
print(f"Критерий |f(m)|<eps: {k2} итераций, m={m:.6f}, f(m)={f(m):.2e}")

# округление до 3 значащих цифр и погрешности округления
approx = m
rounded = float(f"{approx:.3g}")
abs_err = abs(approx - rounded)
rel_err = abs_err / abs(approx) if approx != 0 else 0
print(f"\nПриближение: {approx:.8f}, округлённое: {rounded}")
print(f"Абс. погрешность округления: {abs_err:.3e}")
print(f"Отн. погрешность округления: {rel_err:.3e}")
2.---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
import numpy as np

def f(x):
    return x**2 - 2

def df(x):
    return 2*x

sqrt2 = np.sqrt(2)

def newton(x0, iters=2):
    x = x0
    print(f"\nСтарт x0 = {x0}")
    for k in range(iters):
        x_new = x - f(x)/df(x)
        print(f"  iter {k+1}: x = {x_new:.6f}, f(x) = {f(x_new):.6f}")
        x = x_new
    return x

# x0 = 1.5
x_15 = newton(1.5, 2)

# x0 = 0.1 — производная мала, шаг огромный
x_01 = newton(0.1, 2)

# сравнение с sqrt(2)
for name, x in [("x0=1.5", x_15), ("x0=0.1", x_01)]:
    abs_e = abs(x - sqrt2)
    rel_e = abs_e / sqrt2
    print(f"{name}: x={x:.6f}, |x-sqrt2|={abs_e:.3e}, rel={rel_e:.3e}")

# округление до 4 знаков на каждой итерации
def newton_rounded(x0, iters=2):
    x = x0
    for k in range(iters):
        x = round(x - f(x)/df(x), 4)
        print(f"  rounded iter {k+1}: x = {x:.4f}")
    return x

xr = newton_rounded(1.5, 2)
print(f"Округлённый результат: {xr:.4f}, ошибка vs sqrt2: {abs(xr-sqrt2):.3e}")
3.-------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
import numpy as np

def f(x):
    return x**2 - 2

sqrt2 = np.sqrt(2)

def secant(x0, x1, iters=2):
    print(f"\nСтарт x0={x0}, x1={x1}")
    for k in range(iters):
        denom = f(x1) - f(x0)
        if abs(denom) < 1e-15:
            print("  деление на ~0 — неустойчивость!")
            return x1
        x2 = x1 - f(x1)*(x1 - x0)/denom
        print(f"  iter {k+1}: x2={x2:.6f}, f(x2)={f(x2):.6f}, denom={denom:.3e}")
        x0, x1 = x1, x2
    return x1

# x0=1, x1=2
x_a = secant(1, 2, 2)

# x0=1, x1=1.001 — близкие точки, малый знаменатель
x_b = secant(1, 1.001, 2)

# сравнение с sqrt(2)
for name, x in [("(1,2)", x_a), ("(1,1.001)", x_b)]:
    rel = abs(x - sqrt2)/sqrt2
    print(f"{name}: x={x:.6f}, отн. погрешность={rel:.3e}")
4.----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
import numpy as np

A = np.array([[0.0001, 1.0],
              [1.0,    1.0]])
b = np.array([1.0, 2.0])

# Гаусс без выбора главного
def gauss_no_pivot(A, b):
    A = A.copy().astype(float)
    b = b.copy().astype(float)
    n = len(b)
    for k in range(n-1):
        for i in range(k+1, n):
            factor = A[i,k] / A[k,k]
            A[i,k:] -= factor * A[k,k:]
            b[i]   -= factor * b[k]
    x = np.zeros(n)
    for i in range(n-1, -1, -1):
        x[i] = (b[i] - A[i,i+1:] @ x[i+1:]) / A[i,i]
    return x

x_bad = gauss_no_pivot(A, b)
print("Без выбора главного:", x_bad)

# Гаусс с выбором главного элемента
def gauss_pivot(A, b):
    A = A.copy().astype(float)
    b = b.copy().astype(float)
    n = len(b)
    for k in range(n-1):
        p = k + np.argmax(np.abs(A[k:, k]))
        if p != k:
            A[[k,p]] = A[[p,k]]
            b[[k,p]] = b[[p,k]]
        for i in range(k+1, n):
            factor = A[i,k] / A[k,k]
            A[i,k:] -= factor * A[k,k:]
            b[i]   -= factor * b[k]
    x = np.zeros(n)
    for i in range(n-1, -1, -1):
        x[i] = (b[i] - A[i,i+1:] @ x[i+1:]) / A[i,i]
    return x

x_good = gauss_pivot(A, b)
print("С выбором главного:  ", x_good)

# невязка
for name, x in [("без pivot", x_bad), ("с pivot", x_good)]:
    r = b - A @ x
    print(f"{name}: невязка ||r|| = {np.linalg.norm(r):.3e}, x={x}")
5.--------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
import numpy as np

A = np.array([[ 4., -1.,  1.],
              [-1.,  4., -1.],
              [ 1., -1.,  4.]])
b = np.array([7., 1., 3.])
x0 = np.zeros(3)

# диагональное преобладание
diag = np.abs(np.diag(A))
off  = np.abs(A).sum(axis=1) - diag
print("Диагональ:", diag)
print("Вне диагонали:", off)
print("Преобладание:", np.all(diag > off))

# две итерации Якоби
def jacobi(A, b, x0, iters=2):
    D = np.diag(A)
    R = A - np.diag(D)
    x = x0.copy()
    for k in range(iters):
        x = (b - R @ x) / D
        print(f"iter {k+1}: x = {x}, невязка = {np.linalg.norm(b - A@x):.3e}")
    return x

x2 = jacobi(A, b, x0, 2)

# точное решение и сравнение
x_exact = np.linalg.solve(A, b)
print("Точное решение:", x_exact)
print("Ошибка после 2 итераций:", np.linalg.norm(x2 - x_exact))
print("Невязка после 2 итераций:", np.linalg.norm(b - A @ x2))
6.--------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
import numpy as np

x_nodes = np.array([0., 1., 2., 3.])
y_nodes = np.array([1., 3., 2., 5.])

# многочлен Лагранжа
def lagrange(x, x_nodes, y_nodes):
    total = 0.0
    n = len(x_nodes)
    for i in range(n):
        term = y_nodes[i]
        for j in range(n):
            if i != j:
                term *= (x - x_nodes[j]) / (x_nodes[i] - x_nodes[j])
        total += term
    return total

val = lagrange(1.5, x_nodes, y_nodes)
print(f"L(1.5) = {val:.6f}")

# возмущение y(2): 2 → 2.01
y_pert = y_nodes.copy()
y_pert[2] = 2.01
val_pert = lagrange(1.5, x_nodes, y_pert)
print(f"L_pert(1.5) = {val_pert:.6f}")
print(f"Изменение результата: {val_pert - val:.6e}")

# коэффициент влияния y(2) на L(1.5)
i = 2
coef = 1.0
for j in range(len(x_nodes)):
    if j != i:
        coef *= (1.5 - x_nodes[j]) / (x_nodes[i] - x_nodes[j])
print(f"Коэффициент влияния y(2): {coef:.4f}")
print(f"Ожидаемое изменение: {coef * 0.01:.6e}")
7.-----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
import numpy as np

A = np.array([[ 4., -1.,  1.],
              [-1.,  4., -1.],
              [ 1., -1.,  4.]])
b = np.array([7., 1., 3.])
x0 = np.zeros(3)

# shape и dtype
print("A.shape:", A.shape, "A.dtype:", A.dtype)
print("b.shape:", b.shape, "b.dtype:", b.dtype)
print("x0.shape:", x0.shape, "x0.dtype:", x0.dtype)

# три итерации Якоби с broadcasting
D = np.diag(A)
R = A - np.diag(D)
x = x0.copy()

for k in range(3):
    x = (b - R @ x) / D
    print(f"iter {k+1}: x = {x}")

# агрегатные операции
print("\nA.sum(axis=0):", A.sum(axis=0))
print("A.sum(axis=1):", A.sum(axis=1))

# нормы невязки по итерациям
x = x0.copy()
for k in range(3):
    x = (b - R @ x) / D
    res = np.linalg.norm(b - A @ x)
    print(f"iter {k+1}: ||r|| = {res:.6e}")

# диагональное преобладание
diag = np.abs(np.diag(A))
off  = np.abs(A).sum(axis=1) - diag
print("\nДиагональ:", diag, "вне диагонали:", off)
print("Преобладание:", np.all(diag > off))
8.------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
import numpy as np
import matplotlib.pyplot as plt

A = np.array([[1., 2.],
              [3., 4.]])
b = np.array([5., 11.])

# решение, det, inverse, cond
x = np.linalg.solve(A, b)
print("x =", x)
print("det(A) =", np.linalg.det(A))
print("A^{-1} =\n", np.linalg.inv(A))
print("cond(A) =", np.linalg.cond(A))

# возмущение b: 5 → 5.01
b_eps = np.array([5.01, 11.])
x_eps = np.linalg.solve(A, b_eps)
print("\nx_eps =", x_eps)
print("Δx =", x_eps - x)
print("Отн. погрешность решения:",
      np.linalg.norm(x_eps - x) / np.linalg.norm(x))

# оценка через cond
rel_b = np.linalg.norm(b_eps - b) / np.linalg.norm(b)
print(f"rel_b = {rel_b:.3e}, cond*rel_b = {np.linalg.cond(A)*rel_b:.3e}")

# график y = x^2
x_vals = np.array([-3, -2, -1, 0, 1, 2, 3])
y_vals = x_vals**2
plt.plot(x_vals, y_vals, "o-")
plt.xlabel("x")
plt.ylabel("y = x²")
plt.title("y = x²")
plt.grid(True, alpha=0.3)
plt.savefig("billet8_plot.png", dpi=150, bbox_inches="tight")
plt.show()
9.---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
import numpy as np

def f(x):
    return np.exp(x) - 3*x

# локализация на [0,2]: ищем смену знака
xs = np.linspace(0, 2, 21)
vals = f(xs)
intervals = []
for i in range(len(xs)-1):
    if vals[i] * vals[i+1] < 0:
        intervals.append((xs[i], xs[i+1]))
print("Интервалы со сменой знака:", intervals)

# одна итерация половинного деления на первом интервале
a, b = intervals[0]
m = (a + b) / 2
fm = f(m)
print(f"\nИнтервал [{a:.2f},{b:.2f}], m={m:.4f}, f(m)={fm:.6f}")
if f(a)*fm < 0:
    b = m
else:
    a = m
print(f"После 1 итерации: [{a:.4f},{b:.4f}]")

# округление до 3 знаков и погрешности
approx = m
rounded = float(f"{approx:.3g}")
abs_err = abs(approx - rounded)
rel_err = abs_err/abs(approx)
print(f"Приближение {approx:.6f} → округлённое {rounded}")
print(f"Абс. погрешность округления: {abs_err:.3e}")
print(f"Отн. погрешность округления: {rel_err:.3e}")
11.--------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
import numpy as np

x = np.array([0., 1., 2., 3., 4.])
y = np.array([1., 3., 4., 6., 7.])
n = len(x)

# нормальная система
Sx  = x.sum()
Sxx = (x**2).sum()
Sy  = y.sum()
Sxy = (x*y).sum()
print("Нормальная система:")
print(f"  {n}*a + {Sx}*b = {Sy}")
print(f"  {Sx}*a + {Sxx}*b = {Sxy}")

# решение
M = np.array([[n, Sx],
              [Sx, Sxx]])
rhs = np.array([Sy, Sxy])
ab = np.linalg.solve(M, rhs)
a, b = ab
print(f"\nРешение: a={a:.6f}, b={b:.6f}")

# проверка через lstsq
A_design = np.column_stack([np.ones(n), x])
ab_lstsq, *_ = np.linalg.lstsq(A_design, y, rcond=None)
print(f"lstsq:   a={ab_lstsq[0]:.6f}, b={ab_lstsq[1]:.6f}")

# остатки и SSE
y_pred = a + b*x
resid = y - y_pred
SSE = (resid**2).sum()
print("\nОстатки:", resid)
print(f"SSE = {SSE:.6f}")
print(f"RMSE = {np.sqrt(SSE/n):.6f}")

# cond(A^T A) и влияние масштаба
cond_ATA = np.linalg.cond(M)
print(f"\ncond(A^T A) = {cond_ATA:.4f}")

x_scaled = x * 100
M_scaled = np.array([[n, x_scaled.sum()],
                     [x_scaled.sum(), (x_scaled**2).sum()]])
print(f"cond при x*100 = {np.linalg.cond(M_scaled):.2e}")
