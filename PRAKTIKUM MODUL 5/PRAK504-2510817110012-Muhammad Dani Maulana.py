def reverse(a):
    rev = int(str(a)[::-1])
    return rev

A,B = map(int,input("Masukkan angka: ").split())
A = reverse(A)
B = reverse(B)
C = A + B
print(reverse(C))