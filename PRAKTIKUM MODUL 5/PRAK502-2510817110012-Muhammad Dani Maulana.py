import math
def hitung(nilai1,nilai2):
    x = abs(nilai1 - nilai2)
    return x
def mutlak(angka):
    y = abs(angka)
    return y

a,b,c,d = map(int, input().split())
Hasil = hitung(a,c) + hitung(b,d)
print(mutlak(Hasil))