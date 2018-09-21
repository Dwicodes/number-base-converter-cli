def is_valid_binary(s):
    return all(char in '01' for char in s)

def is_valid_decimal(s):
    return s.isdigit()

def is_valid_hex(s):
    return all(c in "0123456789abcdefABCDEF" for c in s)

def binary_to_decimal(binary_str):
    return int(binary_str, 2)

def decimal_to_binary(decimal):
    return bin(decimal)[2:]

def decimal_to_octal(decimal):
    return oct(decimal)[2:]

def decimal_to_hex(decimal):
    return hex(decimal)[2:].upper()

def hex_to_decimal(hex_str):
    return int(hex_str, 16)

def menu():
    print("\n=== Program Konversi Bilangan ===")
    print("1. Biner → Desimal, Oktal, Heksadesimal")
    print("2. Desimal → Biner")
    print("3. Heksadesimal → Biner")
    print("0. Keluar")

def main():
    while True:
        menu()
        choice = input("Pilih menu (0-3): ").strip()

        if choice == '1':
            binary = input("Masukkan bilangan biner: ").strip()
            if not is_valid_binary(binary):
                print("❌ Biner tidak valid. Harus terdiri dari 0 dan 1.")
                continue
            dec = binary_to_decimal(binary)
            print(f"Desimal      : {dec}")
            print(f"Oktal        : {decimal_to_octal(dec)}")
            print(f"Heksadesimal : {decimal_to_hex(dec)}")

        elif choice == '2':
            dec_input = input("Masukkan bilangan desimal: ").strip()
            if not is_valid_decimal(dec_input):
                print("❌ Desimal tidak valid. Harus angka.")
                continue
            dec = int(dec_input)
            print(f"Biner        : {decimal_to_binary(dec)}")

        elif choice == '3':
            hex_input = input("Masukkan bilangan heksadesimal: ").strip()
            if not is_valid_hex(hex_input):
                print("❌ Heksadesimal tidak valid.")
                continue
            dec = hex_to_decimal(hex_input)
            print(f"Biner        : {decimal_to_binary(dec)}")

        elif choice == '0':
            print("Terima kasih!")
            break

        else:
            print("❌ Pilihan tidak tersedia.")

if __name__ == "__main__":
    main()
