#include <iostream>
#include <string>
using namespace std;

struct Buku{
	string kode;
	string judul;
	string penulis;
	int stok;
};

Buku obj[100];
int jumlah = 0;

void TambahBuku(){
	cout << "\n\t===== TAMBAH BUKU =====\n";
	cout << "\n\tkode buku   : ";
	cin >> obj[jumlah].kode;
	cin.ignore();
	cout << "\n\tjumlah buku : ";
	getline(cin, obj[jumlah].judul);
	cout << "\n\tpenulis     : ";
	getline(cin, obj[jumlah].penulis);
	cout << "\n\tstok        : ";
	cin >> obj[jumlah].stok;
	jumlah++;
	cout << "\n\tData Berhasil Ditambahkan!\n";
}

void HapusBuku(){
	string Cari;
	int Lihat;
	
	cout << "\n\t===== HAPUS BUKU =====\n";
	cout << "\n\tMasukkan kode buku :";
	cin >> Cari;
	
	for (int i = 0; i < jumlah; i++){
		if(obj[i].kode == Cari){
			for (int j = i; j < jumlah - 1; j++){
				obj[j] = obj[j + 1];
			}
			jumlah--;
			Lihat = 1;
			
			cout << "\n\tData Berhasil Dihapus!\n";
			break;
		}
	}
	if (Lihat == 0){
		cout << "\n\tKode Buku Tidak Ditemukan!\n";
	}
}

void LihatBuku(){
	int total = 0;
	
	cout << "\n===== DATA BUKU =====\n";
	if (jumlah == 0){
		cout << "Belum Ada Data Buku\n";
	}else{
		for(int i = 0; i < jumlah; i++){
			cout << "\n\t--Data Buku--" << i + 1 << endl;
			cout << "\n\tkode    : " << obj[i].kode << endl;
			cout << "\n\tjudul   : " << obj[i].judul << endl;
			cout << "\n\tpenulis : " << obj[i].penulis << endl;
			cout << "\n\tstok    : " << obj[i].stok << endl;
			
			total = total + obj[i].stok;
		}
		cout << "\n\ttotal stok buku : " << total << endl;
	}
}

int main (){
	string username;
	string password;
	int pilih;
	
	cout << "\n\t~~~~~ LOGIN DIGILIB ~~~~~\n";
	cout << "\n\tUsername : ";
	cin >> username ;
	cout << "\n\tPassword : ";
	cin >> password;
	cout << "\n\tLogin Berhasil!!!\n";
	
	do{
		cout << "\n\t===== MENU UTAMA =====\n";
		cout << "\n\t1. Tambah Buku\n";
		cout << "\n\t2. Hapus Buku\n";
		cout << "\n\t3. Lihat Buku\n";
		cout << "\n\t4. Keluar\n";
		cout << "\n\tPilih Menu: ";
		cin >> pilih;
		
		switch(pilih){
			case 1:
				TambahBuku();
				break;
			case 2:
				HapusBuku();
				break;
			case 3:
				LihatBuku();
				break;
			case 4:
				cout << "\n\tProgram Selesai......\n";
				break;
			default:
				cout << "\n\tMenu Tidak Ada!!!\n";
		}
	}while (pilih != 4);
	
	return 0;
}
