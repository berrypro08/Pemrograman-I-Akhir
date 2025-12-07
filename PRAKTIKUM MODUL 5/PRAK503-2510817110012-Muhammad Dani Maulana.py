def maksimal(a,b):
    if a > b:
        return a
    return b

def minimal(a,b):
    if a < b:
        return a
    return b

batas = 0
maks = -1000
minim = 1000
bilangan = int(input("Masukkan bilangan: "))
while batas < bilangan:
    nilai = int(input("Masukkan nilai: "))
    maks = maksimal(maks,nilai)
    minim = minimal(minim,nilai)
    batas += 1
print(maks, minim)
