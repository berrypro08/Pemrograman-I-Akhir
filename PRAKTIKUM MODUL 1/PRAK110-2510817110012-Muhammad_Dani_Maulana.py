import math
alas = 5
tinggi = 12
miring = int(math.sqrt(pow(alas, 2) + pow(tinggi, 2)))
keliling = alas + tinggi + miring
luas = alas * tinggi / 2
print("Diketahui:")
print("Alas = ", alas)
print("Tinggi = %d\n"%tinggi)
print("Jawab: ")
print("Sisi A = %d cm"%tinggi)
print("Sisi B = %d cm"%miring)
print("Sisi C = %d cm"%alas)
print("Keliling = %d cm"%keliling)
print("Luas = %d cm"%luas)