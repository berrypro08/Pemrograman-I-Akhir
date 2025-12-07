def Biodata(a,b,c):
    tahun_sekarang = 2025
    d = tahun_sekarang - a
    print(f"\nPerkenalkan Nama saya : {b}\nUmur Saya : {d}\nsaya adalah angkatan : {tahun_sekarang}\nAsal Saya dari : {c}")

tahunLahir = int(input("Masukkan Tahun Lahir: "))
Namaku = input("Masukkan Nama: ")
Asal = input("Masukkan Asal: ")
Biodata(tahunLahir,Namaku,Asal)
