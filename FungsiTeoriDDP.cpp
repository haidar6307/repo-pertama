#include <iostream>
#include <iomanip>
using namespace std;

//~ =============================================================

//~ // tanpa parameter
//~ int angkaFav(){
	//~ return 10.5;
//~ }

//~ int main()
//~ {
	//~ int angka = angkaFav(); //10
	//~ cout << "Angka Favorit saya adalah " << angka;	
//~ }

//~ =============================================================



//~ =============================================================

//~ float luaspersegi(int s){
	//~ int luas = s*s;
	//~ return luas;
	//~ }
	
//~ int main(){
	//~ int sisi;
	//~ cout << "Masukkan sisi : ";
	//~ cin >> sisi;
	
	//~ cout << "Luas Persegi = " << luaspersegi(sisi) << endl;
	
	//~ }

//~ =============================================================




//~ =============================================================
//~ // dengan parameter
//~ // bool untuk benar/salah
//~ bool cekKelulusan(float nilai){
	//~ return nilai >=70;
	//~ }
	
//~ int main(){
	//~ int nilai;
	//~ cout << "Masukkan Nilai : ";
	//~ cin >> nilai;
	
	//~ if (cekKelulusan(nilai)){
		//~ cout << "Status : Lulus" << endl;
		//~ } else {
			//~ cout << "Status : Tidak Lulus " << endl;
		//~ }
	//~ }
//~ =============================================================



// =============================================================


char gradeNilai(float nilaiAkhir){
	if (nilaiAkhir >= 80) return 'A';
	else if (nilaiAkhir >= 70) return 'B';
	else if (nilaiAkhir >= 60) return 'C';
	else if (nilaiAkhir >= 50) return 'D';
	else return 'E';
	}

string statusLulus(char status){
	if (status == 'A' || status == 'B' || status == 'C') 
		return "lulus";
	else 
		return "Tidak Lulus";
	
}
	
//kombinasi function dan modular
int main(){
	
	int tambahMahasiswa;
	cout << "Masukkan Jumlah mahasiswa : ";
	cin >> tambahMahasiswa;
	
	string nama[tambahMahasiswa];
	float tugas[tambahMahasiswa], UTS[tambahMahasiswa], UAS[tambahMahasiswa], nilaiAkhir[tambahMahasiswa];
	string status[tambahMahasiswa];
	float nilai[tambahMahasiswa];
	
	for (int i=0; i < tambahMahasiswa; i++){
			cout << "Data Mahasiswa Ke-" << i+1 << endl;
			cin.ignore();
			cout << "Masukkan nama : ";
			getline(cin, nama[i]);
			cout << "Nilai Tugas : ";
			cin >> tugas[i];
			cout << "Nilai UTS   : ";
			cin >> UTS[i] ;
			cout << "Nilai UAS   : ";
			cin >> UAS[i] ;

			cout << endl;
			nilaiAkhir[i]=(tugas[i] * 0.3) + (UTS[i] * 0.3) + (UAS[i] * 0.4);
			nilai[i] = gradeNilai(nilaiAkhir[i]);
			status[i] = statusLulus(nilai[i]);
			
			} 
	
	
			//~ float rata = rataRata(nilai1, nilai2);
			//~ string status = statusLulus (rata);	
	
	cout << "==== INPUT DAN HASIL PENILAIAN MAHASISWA ====" << endl;
	
	cout << left << setw(10) << "Nama"
		<< setw(15) << "Nilai Akhir"
		<< setw(10) << "Grade"
		<< setw(15) << "Status " << endl;
	cout << "---------------------------------------------------" << endl;
	
	for (int i=0; i < tambahMahasiswa; i++){
		cout << left << setw(10) << nama[i]
		<< setw(15) << nilaiAkhir[i]
		<< setw(10) << nilai[i]
		<< setw(15) << status[i] << endl;
	cout << "---------------------------------------------------" << endl;
	}
	
	cout << "Penilaian Selesai" << endl;
	


 
}
