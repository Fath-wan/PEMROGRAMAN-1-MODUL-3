angka = int(input('masukkan angka: '))
if angka >= 20 and angka <= 99:
    print("Puluhan")
elif angka >= 10 and angka < 20:
    print("Belasan")
elif angka >= 1 and angka < 10:
    print("Satuan")
elif angka == 0:
    print("NOL")
else:
    print("Angka melebihi limit")
