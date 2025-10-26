td = int(input())
hari = td//86400
sd = td % 86400
jam = sd//3600
sd %= 3600
menit = sd//60
detik = sd % 60

if hari > 0:
    print(f"{hari} hari {jam:02d}:{menit:02d}:{detik:02d}")
else:
    print(f"{jam:02d}:{menit:02d}:{detik:02d}")
