#pragma once

namespace SimuladorImpresionFinal {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class Nodo {
	public:
		String^ usuario;
		String^ documento;
		Nodo^ siguiente;

		Nodo(String^ usr, String^ doc) {
			usuario = usr;
			documento = doc;
			siguiente = nullptr;
		}
	};

	public ref class MainForm : public System::Windows::Forms::Form
	{
	public:
		MainForm(void)
		{
			InitializeComponent();
			frente = nullptr;
			finalCola = nullptr;
		}

	protected:
		~MainForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private:
		Nodo^ frente;
		Nodo^ finalCola;

	private: System::Windows::Forms::TextBox^ txtUsuario;
	private: System::Windows::Forms::TextBox^ txtDocumento;
	private: System::Windows::Forms::Button^ btnEncolar;
	private: System::Windows::Forms::Button^ btnProcesar;
	private: System::Windows::Forms::ListBox^ listaCola;
	private: System::Windows::Forms::Label^ labelTitulo;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->txtUsuario = (gcnew System::Windows::Forms::TextBox());
			this->txtDocumento = (gcnew System::Windows::Forms::TextBox());
			this->btnEncolar = (gcnew System::Windows::Forms::Button());
			this->btnProcesar = (gcnew System::Windows::Forms::Button());
			this->listaCola = (gcnew System::Windows::Forms::ListBox());
			this->labelTitulo = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();

			this->BackColor = System::Drawing::Color::FromArgb(25, 25, 25);
			this->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.0F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));

			this->labelTitulo->AutoSize = true;
			this->labelTitulo->Font = (gcnew System::Drawing::Font(L"Segoe UI", 16.0F, System::Drawing::FontStyle::Bold));
			this->labelTitulo->ForeColor = System::Drawing::Color::Cyan;
			this->labelTitulo->Location = System::Drawing::Point(20, 15);
			this->labelTitulo->Name = L"labelTitulo";
			this->labelTitulo->Size = System::Drawing::Size(300, 30);
			this->labelTitulo->Text = L"GESTOR DE IMPRESION RED";

			this->label1->AutoSize = true;
			this->label1->ForeColor = System::Drawing::Color::White;
			this->label1->Location = System::Drawing::Point(21, 70);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(59, 19);
			this->label1->Text = L"Usuario:";

			this->txtUsuario->BackColor = System::Drawing::Color::FromArgb(45, 45, 45);
			this->txtUsuario->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->txtUsuario->ForeColor = System::Drawing::Color::Cyan;
			this->txtUsuario->Location = System::Drawing::Point(25, 95);
			this->txtUsuario->Name = L"txtUsuario";
			this->txtUsuario->Size = System::Drawing::Size(200, 25);

			this->label2->AutoSize = true;
			this->label2->ForeColor = System::Drawing::Color::White;
			this->label2->Location = System::Drawing::Point(21, 135);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(83, 19);
			this->label2->Text = L"Documento:";

			this->txtDocumento->BackColor = System::Drawing::Color::FromArgb(45, 45, 45);
			this->txtDocumento->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->txtDocumento->ForeColor = System::Drawing::Color::Cyan;
			this->txtDocumento->Location = System::Drawing::Point(25, 160);
			this->txtDocumento->Name = L"txtDocumento";
			this->txtDocumento->Size = System::Drawing::Size(200, 25);

			this->btnEncolar->BackColor = System::Drawing::Color::FromArgb(0, 150, 136);
			this->btnEncolar->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnEncolar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.5F, System::Drawing::FontStyle::Bold));
			this->btnEncolar->ForeColor = System::Drawing::Color::White;
			this->btnEncolar->Location = System::Drawing::Point(25, 210);
			this->btnEncolar->Name = L"btnEncolar";
			this->btnEncolar->Size = System::Drawing::Size(200, 40);
			this->btnEncolar->Text = L"ENCOLAR DOCUMENTO";
			this->btnEncolar->UseVisualStyleBackColor = false;
			this->btnEncolar->Click += gcnew System::EventHandler(this, &MainForm::btnEncolar_Click);

			this->listaCola->BackColor = System::Drawing::Color::FromArgb(15, 15, 15);
			this->listaCola->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->listaCola->Font = (gcnew System::Drawing::Font(L"Consolas", 11.0F, System::Drawing::FontStyle::Regular));
			this->listaCola->ForeColor = System::Drawing::Color::Lime;
			this->listaCola->FormattingEnabled = true;
			this->listaCola->ItemHeight = 18;
			this->listaCola->Location = System::Drawing::Point(250, 70);
			this->listaCola->Name = L"listaCola";
			this->listaCola->Size = System::Drawing::Size(370, 182);

			this->btnProcesar->BackColor = System::Drawing::Color::FromArgb(220, 53, 69);
			this->btnProcesar->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnProcesar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.0F, System::Drawing::FontStyle::Bold));
			this->btnProcesar->ForeColor = System::Drawing::Color::White;
			this->btnProcesar->Location = System::Drawing::Point(250, 270);
			this->btnProcesar->Name = L"btnProcesar";
			this->btnProcesar->Size = System::Drawing::Size(370, 45);
			this->btnProcesar->Text = L"PROCESAR IMPRESION (FRENTE)";
			this->btnProcesar->UseVisualStyleBackColor = false;
			this->btnProcesar->Click += gcnew System::EventHandler(this, &MainForm::btnProcesar_Click);

			this->AutoScaleDimensions = System::Drawing::SizeF(7, 17);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(650, 340);
			this->Controls->Add(this->labelTitulo);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->listaCola);
			this->Controls->Add(this->btnProcesar);
			this->Controls->Add(this->btnEncolar);
			this->Controls->Add(this->txtDocumento);
			this->Controls->Add(this->txtUsuario);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->MaximizeBox = false;
			this->Name = L"MainForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Sistema de Cola FIFO";
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion

	private: System::Void ActualizarLista() {
		listaCola->Items->Clear();
		Nodo^ actual = frente;
		while (actual != nullptr) {
			listaCola->Items->Add(String::Format("-> [ {0} ] {1}", actual->usuario, actual->documento));
			actual = actual->siguiente;
		}
	}

	private: System::Void btnEncolar_Click(System::Object^ sender, System::EventArgs^ e) {
		if (String::IsNullOrWhiteSpace(txtUsuario->Text) || String::IsNullOrWhiteSpace(txtDocumento->Text)) {
			MessageBox::Show("Debe ingresar el usuario y el documento.", "Alerta", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		String^ usr = txtUsuario->Text;
		String^ doc = txtDocumento->Text;

		Nodo^ nuevoNodo = gcnew Nodo(usr, doc);

		if (frente == nullptr) {
			frente = nuevoNodo;
			finalCola = nuevoNodo;
		}
		else {
			finalCola->siguiente = nuevoNodo;
			finalCola = nuevoNodo;
		}

		txtUsuario->Clear();
		txtDocumento->Clear();
		txtUsuario->Focus();
		ActualizarLista();
	}

	private: System::Void btnProcesar_Click(System::Object^ sender, System::EventArgs^ e) {
		if (frente == nullptr) {
			MessageBox::Show("La cola esta vacia.", "Informacion", MessageBoxButtons::OK, MessageBoxIcon::Information);
			return;
		}

		String^ docProcesado = frente->documento;
		String^ usrProcesado = frente->usuario;

		frente = frente->siguiente;

		if (frente == nullptr) {
			finalCola = nullptr;
		}

		MessageBox::Show("Imprimiendo: " + docProcesado + "\nUsuario: " + usrProcesado, "Impresion Exitosa", MessageBoxButtons::OK, MessageBoxIcon::Asterisk);
		ActualizarLista();
	}
	};
}