#pragma once

namespace WinFormsForCpp2 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class Form1 : public System::Windows::Forms::Form
	{
	public:
		Form1(void)
		{
			InitializeComponent();
		}

	protected:
		~Form1()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TextBox^  disp;
	protected:
	private: System::Windows::Forms::Button^  button1;
	private: System::Windows::Forms::Button^  button2;
	private: System::Windows::Forms::Button^  button3;
	private: System::Windows::Forms::Button^  button4;
	private: System::Windows::Forms::Button^  button5;
	private: System::Windows::Forms::Button^  button6;
	private: System::Windows::Forms::Button^  button7;
	private: System::Windows::Forms::Button^  button8;
	private: System::Windows::Forms::Button^  button9;
	private: System::Windows::Forms::Button^  button10;
	private: System::Windows::Forms::Button^  button11;
	private: System::Windows::Forms::Button^  button12;
	private: System::Windows::Forms::Button^  button13;
	private: System::Windows::Forms::Button^  button14;
	private: System::Windows::Forms::Button^  button15;
	private: System::Windows::Forms::Button^  button16;
	private: System::Windows::Forms::Button^  button17;
	private: System::Windows::Forms::Button^  button18;
	private: System::Windows::Forms::Button^  button19;
	private: System::Windows::Forms::Button^  button20;
	private: System::Windows::Forms::Button^  button21;
	private: System::Windows::Forms::Button^  button22;
	private: System::Windows::Forms::Button^  button23;
	private: System::Windows::Forms::Button^  button24;
	private: System::Windows::Forms::Button^  button25;
	private: System::Windows::Forms::Button^  button26;
	private: System::Windows::Forms::Button^  button27;

	private: System::Windows::Forms::Button^  button29;
	private: System::Windows::Forms::Button^  button28;
	private: System::Windows::Forms::Button^  button30;
	private: System::Windows::Forms::Button^  button31;
	private: System::Windows::Forms::Button^  button32;
	private: System::Windows::Forms::Button^  button33;
	private: System::Windows::Forms::Button^  button34;
	private: System::Windows::Forms::Button^  button35;
	private: System::Windows::Forms::Button^  button36;
	private: System::Windows::Forms::TextBox^  disp2;

	private:
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->disp = (gcnew System::Windows::Forms::TextBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->button7 = (gcnew System::Windows::Forms::Button());
			this->button8 = (gcnew System::Windows::Forms::Button());
			this->button9 = (gcnew System::Windows::Forms::Button());
			this->button10 = (gcnew System::Windows::Forms::Button());
			this->button11 = (gcnew System::Windows::Forms::Button());
			this->button12 = (gcnew System::Windows::Forms::Button());
			this->button13 = (gcnew System::Windows::Forms::Button());
			this->button14 = (gcnew System::Windows::Forms::Button());
			this->button15 = (gcnew System::Windows::Forms::Button());
			this->button16 = (gcnew System::Windows::Forms::Button());
			this->button17 = (gcnew System::Windows::Forms::Button());
			this->button18 = (gcnew System::Windows::Forms::Button());
			this->button19 = (gcnew System::Windows::Forms::Button());
			this->button20 = (gcnew System::Windows::Forms::Button());
			this->button21 = (gcnew System::Windows::Forms::Button());
			this->button22 = (gcnew System::Windows::Forms::Button());
			this->button23 = (gcnew System::Windows::Forms::Button());
			this->button24 = (gcnew System::Windows::Forms::Button());
			this->button25 = (gcnew System::Windows::Forms::Button());
			this->button26 = (gcnew System::Windows::Forms::Button());
			this->button27 = (gcnew System::Windows::Forms::Button());
			this->button29 = (gcnew System::Windows::Forms::Button());
			this->button28 = (gcnew System::Windows::Forms::Button());
			this->button30 = (gcnew System::Windows::Forms::Button());
			this->button31 = (gcnew System::Windows::Forms::Button());
			this->button32 = (gcnew System::Windows::Forms::Button());
			this->button33 = (gcnew System::Windows::Forms::Button());
			this->button34 = (gcnew System::Windows::Forms::Button());
			this->button35 = (gcnew System::Windows::Forms::Button());
			this->button36 = (gcnew System::Windows::Forms::Button());
			this->disp2 = (gcnew System::Windows::Forms::TextBox());
			this->SuspendLayout();
			// 
			// disp
			// 
			this->disp->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->disp->Location = System::Drawing::Point(243, 114);
			this->disp->Multiline = true;
			this->disp->Name = L"disp";
			this->disp->Size = System::Drawing::Size(388, 43);
			this->disp->TabIndex = 0;
			this->disp->Text = L"0";
			this->disp->TextAlign = System::Windows::Forms::HorizontalAlignment::Right;
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::Black;
			this->button1->FlatAppearance->BorderColor = System::Drawing::Color::Black;
			this->button1->FlatAppearance->BorderSize = 0;
			this->button1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button1->ForeColor = System::Drawing::Color::White;
			this->button1->Location = System::Drawing::Point(309, 414);
			this->button1->Margin = System::Windows::Forms::Padding(30);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(62, 54);
			this->button1->TabIndex = 1;
			this->button1->Text = L"1";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &Form1::button1_Click);
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::Color::Black;
			this->button2->FlatAppearance->BorderSize = 0;
			this->button2->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button2->ForeColor = System::Drawing::Color::White;
			this->button2->Location = System::Drawing::Point(374, 414);
			this->button2->Margin = System::Windows::Forms::Padding(30);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(62, 54);
			this->button2->TabIndex = 2;
			this->button2->Text = L"2";
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &Form1::button2_Click);
			// 
			// button3
			// 
			this->button3->BackColor = System::Drawing::Color::Black;
			this->button3->FlatAppearance->BorderSize = 0;
			this->button3->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button3->ForeColor = System::Drawing::Color::White;
			this->button3->Location = System::Drawing::Point(439, 414);
			this->button3->Margin = System::Windows::Forms::Padding(30);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(62, 54);
			this->button3->TabIndex = 3;
			this->button3->Text = L"3";
			this->button3->UseVisualStyleBackColor = false;
			this->button3->Click += gcnew System::EventHandler(this, &Form1::button3_Click);
			// 
			// button4
			// 
			this->button4->BackColor = System::Drawing::Color::Black;
			this->button4->FlatAppearance->BorderSize = 0;
			this->button4->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button4->ForeColor = System::Drawing::Color::White;
			this->button4->Location = System::Drawing::Point(309, 357);
			this->button4->Margin = System::Windows::Forms::Padding(30);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(62, 54);
			this->button4->TabIndex = 4;
			this->button4->Text = L"4";
			this->button4->UseVisualStyleBackColor = false;
			this->button4->Click += gcnew System::EventHandler(this, &Form1::button4_Click);
			// 
			// button5
			// 
			this->button5->BackColor = System::Drawing::Color::Black;
			this->button5->FlatAppearance->BorderSize = 0;
			this->button5->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button5->ForeColor = System::Drawing::Color::White;
			this->button5->Location = System::Drawing::Point(374, 357);
			this->button5->Margin = System::Windows::Forms::Padding(30);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(62, 54);
			this->button5->TabIndex = 5;
			this->button5->Text = L"5";
			this->button5->UseVisualStyleBackColor = false;
			this->button5->Click += gcnew System::EventHandler(this, &Form1::button5_Click);
			// 
			// button6
			// 
			this->button6->BackColor = System::Drawing::Color::Black;
			this->button6->FlatAppearance->BorderSize = 0;
			this->button6->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button6->ForeColor = System::Drawing::Color::White;
			this->button6->Location = System::Drawing::Point(439, 357);
			this->button6->Margin = System::Windows::Forms::Padding(30);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(62, 54);
			this->button6->TabIndex = 6;
			this->button6->Text = L"6";
			this->button6->UseVisualStyleBackColor = false;
			this->button6->Click += gcnew System::EventHandler(this, &Form1::button6_Click);
			// 
			// button7
			// 
			this->button7->BackColor = System::Drawing::Color::Black;
			this->button7->FlatAppearance->BorderSize = 0;
			this->button7->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button7->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button7->ForeColor = System::Drawing::Color::White;
			this->button7->Location = System::Drawing::Point(309, 300);
			this->button7->Margin = System::Windows::Forms::Padding(30);
			this->button7->Name = L"button7";
			this->button7->Size = System::Drawing::Size(62, 54);
			this->button7->TabIndex = 7;
			this->button7->Text = L"7";
			this->button7->UseVisualStyleBackColor = false;
			this->button7->Click += gcnew System::EventHandler(this, &Form1::button7_Click);
			// 
			// button8
			// 
			this->button8->BackColor = System::Drawing::Color::Black;
			this->button8->FlatAppearance->BorderSize = 0;
			this->button8->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button8->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button8->ForeColor = System::Drawing::Color::White;
			this->button8->Location = System::Drawing::Point(374, 300);
			this->button8->Margin = System::Windows::Forms::Padding(30);
			this->button8->Name = L"button8";
			this->button8->Size = System::Drawing::Size(62, 54);
			this->button8->TabIndex = 8;
			this->button8->Text = L"8";
			this->button8->UseVisualStyleBackColor = false;
			this->button8->Click += gcnew System::EventHandler(this, &Form1::button8_Click);
			// 
			// button9
			// 
			this->button9->BackColor = System::Drawing::Color::Black;
			this->button9->FlatAppearance->BorderSize = 0;
			this->button9->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button9->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button9->ForeColor = System::Drawing::Color::White;
			this->button9->Location = System::Drawing::Point(439, 300);
			this->button9->Margin = System::Windows::Forms::Padding(30);
			this->button9->Name = L"button9";
			this->button9->Size = System::Drawing::Size(62, 54);
			this->button9->TabIndex = 9;
			this->button9->Text = L"9";
			this->button9->UseVisualStyleBackColor = false;
			this->button9->Click += gcnew System::EventHandler(this, &Form1::button9_Click);
			// 
			// button10
			// 
			this->button10->BackColor = System::Drawing::Color::Black;
			this->button10->FlatAppearance->BorderSize = 0;
			this->button10->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button10->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button10->ForeColor = System::Drawing::Color::White;
			this->button10->Location = System::Drawing::Point(374, 471);
			this->button10->Margin = System::Windows::Forms::Padding(0);
			this->button10->Name = L"button10";
			this->button10->Size = System::Drawing::Size(62, 54);
			this->button10->TabIndex = 10;
			this->button10->Text = L"0";
			this->button10->UseVisualStyleBackColor = false;
			this->button10->Click += gcnew System::EventHandler(this, &Form1::button10_Click);
			// 
			// button11
			// 
			this->button11->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(128)),
				static_cast<System::Int32>(static_cast<System::Byte>(128)));
			this->button11->FlatAppearance->BorderSize = 0;
			this->button11->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button11->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button11->Location = System::Drawing::Point(439, 185);
			this->button11->Margin = System::Windows::Forms::Padding(30);
			this->button11->Name = L"button11";
			this->button11->Size = System::Drawing::Size(62, 54);
			this->button11->TabIndex = 11;
			this->button11->Text = L"C";
			this->button11->UseVisualStyleBackColor = false;
			this->button11->Click += gcnew System::EventHandler(this, &Form1::button11_Click);
			// 
			// button12
			// 
			this->button12->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(133)), static_cast<System::Int32>(static_cast<System::Byte>(133)),
				static_cast<System::Int32>(static_cast<System::Byte>(133)));
			this->button12->FlatAppearance->BorderSize = 0;
			this->button12->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button12->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button12->Location = System::Drawing::Point(243, 471);
			this->button12->Margin = System::Windows::Forms::Padding(30);
			this->button12->Name = L"button12";
			this->button12->Size = System::Drawing::Size(62, 54);
			this->button12->TabIndex = 12;
			this->button12->Text = L"PI";
			this->button12->UseVisualStyleBackColor = false;
			this->button12->Click += gcnew System::EventHandler(this, &Form1::button12_Click);
			// 
			// button13
			// 
			this->button13->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(133)), static_cast<System::Int32>(static_cast<System::Byte>(133)),
				static_cast<System::Int32>(static_cast<System::Byte>(133)));
			this->button13->FlatAppearance->BorderSize = 0;
			this->button13->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button13->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button13->Location = System::Drawing::Point(374, 243);
			this->button13->Margin = System::Windows::Forms::Padding(30, 30, 10, 30);
			this->button13->Name = L"button13";
			this->button13->Size = System::Drawing::Size(62, 54);
			this->button13->TabIndex = 13;
			this->button13->Text = L"n!";
			this->button13->UseVisualStyleBackColor = false;
			this->button13->Click += gcnew System::EventHandler(this, &Form1::button13_Click);
			// 
			// button14
			// 
			this->button14->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(133)), static_cast<System::Int32>(static_cast<System::Byte>(133)),
				static_cast<System::Int32>(static_cast<System::Byte>(133)));
			this->button14->FlatAppearance->BorderSize = 0;
			this->button14->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button14->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button14->Location = System::Drawing::Point(309, 185);
			this->button14->Margin = System::Windows::Forms::Padding(30);
			this->button14->Name = L"button14";
			this->button14->Size = System::Drawing::Size(62, 54);
			this->button14->TabIndex = 14;
			this->button14->Text = L"e";
			this->button14->UseVisualStyleBackColor = false;
			this->button14->Click += gcnew System::EventHandler(this, &Form1::button14_Click);
			// 
			// button15
			// 
			this->button15->BackColor = System::Drawing::Color::Black;
			this->button15->FlatAppearance->BorderSize = 0;
			this->button15->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button15->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button15->ForeColor = System::Drawing::Color::White;
			this->button15->Location = System::Drawing::Point(309, 471);
			this->button15->Margin = System::Windows::Forms::Padding(30);
			this->button15->Name = L"button15";
			this->button15->Size = System::Drawing::Size(62, 54);
			this->button15->TabIndex = 15;
			this->button15->Text = L"+/-";
			this->button15->UseVisualStyleBackColor = false;
			this->button15->Click += gcnew System::EventHandler(this, &Form1::button15_Click);
			// 
			// button16
			// 
			this->button16->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(133)), static_cast<System::Int32>(static_cast<System::Byte>(133)),
				static_cast<System::Int32>(static_cast<System::Byte>(133)));
			this->button16->FlatAppearance->BorderSize = 0;
			this->button16->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button16->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button16->Location = System::Drawing::Point(243, 414);
			this->button16->Margin = System::Windows::Forms::Padding(30);
			this->button16->Name = L"button16";
			this->button16->Size = System::Drawing::Size(62, 54);
			this->button16->TabIndex = 16;
			this->button16->Text = L"x^2";
			this->button16->UseVisualStyleBackColor = false;
			this->button16->Click += gcnew System::EventHandler(this, &Form1::button16_Click);
			// 
			// button17
			// 
			this->button17->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(133)), static_cast<System::Int32>(static_cast<System::Byte>(133)),
				static_cast<System::Int32>(static_cast<System::Byte>(133)));
			this->button17->FlatAppearance->BorderSize = 0;
			this->button17->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button17->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button17->Location = System::Drawing::Point(243, 243);
			this->button17->Margin = System::Windows::Forms::Padding(30);
			this->button17->Name = L"button17";
			this->button17->Size = System::Drawing::Size(62, 54);
			this->button17->TabIndex = 17;
			this->button17->Text = L"ODM";
			this->button17->UseVisualStyleBackColor = false;
			this->button17->Click += gcnew System::EventHandler(this, &Form1::button17_Click);
			// 
			// button18
			// 
			this->button18->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(133)), static_cast<System::Int32>(static_cast<System::Byte>(133)),
				static_cast<System::Int32>(static_cast<System::Byte>(133)));
			this->button18->FlatAppearance->BorderSize = 0;
			this->button18->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button18->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button18->Location = System::Drawing::Point(309, 243);
			this->button18->Margin = System::Windows::Forms::Padding(30);
			this->button18->Name = L"button18";
			this->button18->Size = System::Drawing::Size(62, 54);
			this->button18->TabIndex = 18;
			this->button18->Text = L"|x|";
			this->button18->UseVisualStyleBackColor = false;
			this->button18->Click += gcnew System::EventHandler(this, &Form1::button18_Click);
			// 
			// button19
			// 
			this->button19->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(133)), static_cast<System::Int32>(static_cast<System::Byte>(133)),
				static_cast<System::Int32>(static_cast<System::Byte>(133)));
			this->button19->FlatAppearance->BorderSize = 0;
			this->button19->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button19->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button19->Location = System::Drawing::Point(439, 243);
			this->button19->Margin = System::Windows::Forms::Padding(30);
			this->button19->Name = L"button19";
			this->button19->Size = System::Drawing::Size(62, 54);
			this->button19->TabIndex = 19;
			this->button19->Text = L"1/x";
			this->button19->UseVisualStyleBackColor = false;
			this->button19->Click += gcnew System::EventHandler(this, &Form1::button19_Click);
			// 
			// button20
			// 
			this->button20->BackColor = System::Drawing::Color::Black;
			this->button20->FlatAppearance->BorderSize = 0;
			this->button20->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button20->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button20->ForeColor = System::Drawing::Color::White;
			this->button20->Location = System::Drawing::Point(439, 471);
			this->button20->Margin = System::Windows::Forms::Padding(30);
			this->button20->Name = L"button20";
			this->button20->Size = System::Drawing::Size(62, 54);
			this->button20->TabIndex = 20;
			this->button20->Text = L",";
			this->button20->UseVisualStyleBackColor = false;
			this->button20->Click += gcnew System::EventHandler(this, &Form1::button20_Click);
			// 
			// button21
			// 
			this->button21->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(128)),
				static_cast<System::Int32>(static_cast<System::Byte>(0)));
			this->button21->FlatAppearance->BorderSize = 0;
			this->button21->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button21->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button21->Location = System::Drawing::Point(504, 414);
			this->button21->Margin = System::Windows::Forms::Padding(30);
			this->button21->Name = L"button21";
			this->button21->Size = System::Drawing::Size(62, 54);
			this->button21->TabIndex = 21;
			this->button21->Text = L"+";
			this->button21->UseVisualStyleBackColor = false;
			this->button21->Click += gcnew System::EventHandler(this, &Form1::button21_Click);
			// 
			// button22
			// 
			this->button22->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(128)),
				static_cast<System::Int32>(static_cast<System::Byte>(0)));
			this->button22->FlatAppearance->BorderSize = 0;
			this->button22->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button22->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button22->ForeColor = System::Drawing::Color::Black;
			this->button22->Location = System::Drawing::Point(504, 471);
			this->button22->Margin = System::Windows::Forms::Padding(30);
			this->button22->Name = L"button22";
			this->button22->Size = System::Drawing::Size(62, 54);
			this->button22->TabIndex = 22;
			this->button22->Text = L"=";
			this->button22->UseVisualStyleBackColor = false;
			this->button22->Click += gcnew System::EventHandler(this, &Form1::button22_Click);
			// 
			// button23
			// 
			this->button23->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(128)),
				static_cast<System::Int32>(static_cast<System::Byte>(0)));
			this->button23->FlatAppearance->BorderSize = 0;
			this->button23->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button23->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button23->Location = System::Drawing::Point(504, 357);
			this->button23->Margin = System::Windows::Forms::Padding(30);
			this->button23->Name = L"button23";
			this->button23->Size = System::Drawing::Size(62, 54);
			this->button23->TabIndex = 23;
			this->button23->Text = L"-";
			this->button23->UseVisualStyleBackColor = false;
			this->button23->Click += gcnew System::EventHandler(this, &Form1::button23_Click);
			// 
			// button24
			// 
			this->button24->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(128)),
				static_cast<System::Int32>(static_cast<System::Byte>(0)));
			this->button24->FlatAppearance->BorderSize = 0;
			this->button24->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button24->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button24->Location = System::Drawing::Point(504, 300);
			this->button24->Margin = System::Windows::Forms::Padding(30);
			this->button24->Name = L"button24";
			this->button24->Size = System::Drawing::Size(62, 54);
			this->button24->TabIndex = 24;
			this->button24->Text = L"x";
			this->button24->UseVisualStyleBackColor = false;
			this->button24->Click += gcnew System::EventHandler(this, &Form1::button24_Click);
			// 
			// button25
			// 
			this->button25->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(128)),
				static_cast<System::Int32>(static_cast<System::Byte>(0)));
			this->button25->FlatAppearance->BorderSize = 0;
			this->button25->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button25->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button25->Location = System::Drawing::Point(504, 243);
			this->button25->Margin = System::Windows::Forms::Padding(30);
			this->button25->Name = L"button25";
			this->button25->Size = System::Drawing::Size(62, 54);
			this->button25->TabIndex = 25;
			this->button25->Text = L"/";
			this->button25->UseVisualStyleBackColor = false;
			this->button25->Click += gcnew System::EventHandler(this, &Form1::button25_Click);
			// 
			// button26
			// 
			this->button26->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(133)), static_cast<System::Int32>(static_cast<System::Byte>(133)),
				static_cast<System::Int32>(static_cast<System::Byte>(133)));
			this->button26->FlatAppearance->BorderSize = 0;
			this->button26->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button26->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button26->Location = System::Drawing::Point(243, 356);
			this->button26->Margin = System::Windows::Forms::Padding(30);
			this->button26->Name = L"button26";
			this->button26->Size = System::Drawing::Size(62, 54);
			this->button26->TabIndex = 26;
			this->button26->Text = L"x^y";
			this->button26->UseVisualStyleBackColor = false;
			this->button26->Click += gcnew System::EventHandler(this, &Form1::button26_Click);
			// 
			// button27
			// 
			this->button27->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(133)), static_cast<System::Int32>(static_cast<System::Byte>(133)),
				static_cast<System::Int32>(static_cast<System::Byte>(133)));
			this->button27->FlatAppearance->BorderSize = 0;
			this->button27->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button27->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button27->Location = System::Drawing::Point(243, 299);
			this->button27->Margin = System::Windows::Forms::Padding(30);
			this->button27->Name = L"button27";
			this->button27->Size = System::Drawing::Size(62, 54);
			this->button27->TabIndex = 27;
			this->button27->Text = L"y ODM x";
			this->button27->UseVisualStyleBackColor = false;
			this->button27->Click += gcnew System::EventHandler(this, &Form1::button27_Click);
			// 
			// button29
			// 
			this->button29->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(133)), static_cast<System::Int32>(static_cast<System::Byte>(133)),
				static_cast<System::Int32>(static_cast<System::Byte>(133)));
			this->button29->FlatAppearance->BorderSize = 0;
			this->button29->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button29->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button29->Location = System::Drawing::Point(243, 185);
			this->button29->Margin = System::Windows::Forms::Padding(30);
			this->button29->Name = L"button29";
			this->button29->Size = System::Drawing::Size(62, 54);
			this->button29->TabIndex = 29;
			this->button29->Text = L"DEG";
			this->button29->UseVisualStyleBackColor = false;
			this->button29->Click += gcnew System::EventHandler(this, &Form1::button29_Click);
			// 
			// button28
			// 
			this->button28->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(133)), static_cast<System::Int32>(static_cast<System::Byte>(133)),
				static_cast<System::Int32>(static_cast<System::Byte>(133)));
			this->button28->FlatAppearance->BorderSize = 0;
			this->button28->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button28->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button28->Location = System::Drawing::Point(569, 471);
			this->button28->Margin = System::Windows::Forms::Padding(30);
			this->button28->Name = L"button28";
			this->button28->Size = System::Drawing::Size(62, 54);
			this->button28->TabIndex = 30;
			this->button28->Text = L"sin";
			this->button28->UseVisualStyleBackColor = false;
			this->button28->Click += gcnew System::EventHandler(this, &Form1::button28_Click);
			// 
			// button30
			// 
			this->button30->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(133)), static_cast<System::Int32>(static_cast<System::Byte>(133)),
				static_cast<System::Int32>(static_cast<System::Byte>(133)));
			this->button30->FlatAppearance->BorderSize = 0;
			this->button30->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button30->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button30->Location = System::Drawing::Point(569, 414);
			this->button30->Margin = System::Windows::Forms::Padding(30);
			this->button30->Name = L"button30";
			this->button30->Size = System::Drawing::Size(62, 54);
			this->button30->TabIndex = 31;
			this->button30->Text = L"cos";
			this->button30->UseVisualStyleBackColor = false;
			this->button30->Click += gcnew System::EventHandler(this, &Form1::button30_Click);
			// 
			// button31
			// 
			this->button31->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(133)), static_cast<System::Int32>(static_cast<System::Byte>(133)),
				static_cast<System::Int32>(static_cast<System::Byte>(133)));
			this->button31->FlatAppearance->BorderSize = 0;
			this->button31->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button31->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button31->Location = System::Drawing::Point(569, 357);
			this->button31->Margin = System::Windows::Forms::Padding(30);
			this->button31->Name = L"button31";
			this->button31->Size = System::Drawing::Size(62, 54);
			this->button31->TabIndex = 32;
			this->button31->Text = L"tg";
			this->button31->UseVisualStyleBackColor = false;
			this->button31->Click += gcnew System::EventHandler(this, &Form1::button31_Click);
			// 
			// button32
			// 
			this->button32->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(133)), static_cast<System::Int32>(static_cast<System::Byte>(133)),
				static_cast<System::Int32>(static_cast<System::Byte>(133)));
			this->button32->FlatAppearance->BorderSize = 0;
			this->button32->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button32->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button32->Location = System::Drawing::Point(569, 300);
			this->button32->Margin = System::Windows::Forms::Padding(30);
			this->button32->Name = L"button32";
			this->button32->Size = System::Drawing::Size(62, 54);
			this->button32->TabIndex = 33;
			this->button32->Text = L"cotg";
			this->button32->UseVisualStyleBackColor = false;
			this->button32->Click += gcnew System::EventHandler(this, &Form1::button32_Click);
			// 
			// button33
			// 
			this->button33->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(133)), static_cast<System::Int32>(static_cast<System::Byte>(133)),
				static_cast<System::Int32>(static_cast<System::Byte>(133)));
			this->button33->FlatAppearance->BorderSize = 0;
			this->button33->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button33->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button33->Location = System::Drawing::Point(504, 185);
			this->button33->Margin = System::Windows::Forms::Padding(30);
			this->button33->Name = L"button33";
			this->button33->Size = System::Drawing::Size(62, 54);
			this->button33->TabIndex = 34;
			this->button33->Text = L"<-";
			this->button33->UseVisualStyleBackColor = false;
			this->button33->Click += gcnew System::EventHandler(this, &Form1::button33_Click);
			// 
			// button34
			// 
			this->button34->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(133)), static_cast<System::Int32>(static_cast<System::Byte>(133)),
				static_cast<System::Int32>(static_cast<System::Byte>(133)));
			this->button34->FlatAppearance->BorderSize = 0;
			this->button34->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button34->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button34->Location = System::Drawing::Point(374, 185);
			this->button34->Margin = System::Windows::Forms::Padding(30);
			this->button34->Name = L"button34";
			this->button34->Size = System::Drawing::Size(62, 54);
			this->button34->TabIndex = 35;
			this->button34->Text = L"rnd";
			this->button34->UseVisualStyleBackColor = false;
			this->button34->Click += gcnew System::EventHandler(this, &Form1::button34_Click);
			// 
			// button35
			// 
			this->button35->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(133)), static_cast<System::Int32>(static_cast<System::Byte>(133)),
				static_cast<System::Int32>(static_cast<System::Byte>(133)));
			this->button35->FlatAppearance->BorderSize = 0;
			this->button35->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button35->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button35->Location = System::Drawing::Point(569, 243);
			this->button35->Margin = System::Windows::Forms::Padding(30);
			this->button35->Name = L"button35";
			this->button35->Size = System::Drawing::Size(62, 54);
			this->button35->TabIndex = 36;
			this->button35->Text = L"log";
			this->button35->UseVisualStyleBackColor = false;
			this->button35->Click += gcnew System::EventHandler(this, &Form1::button35_Click);
			// 
			// button36
			// 
			this->button36->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(133)), static_cast<System::Int32>(static_cast<System::Byte>(133)),
				static_cast<System::Int32>(static_cast<System::Byte>(133)));
			this->button36->FlatAppearance->BorderSize = 0;
			this->button36->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button36->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->button36->Location = System::Drawing::Point(569, 185);
			this->button36->Margin = System::Windows::Forms::Padding(30);
			this->button36->Name = L"button36";
			this->button36->Size = System::Drawing::Size(62, 54);
			this->button36->TabIndex = 37;
			this->button36->Text = L"ln";
			this->button36->UseVisualStyleBackColor = false;
			this->button36->Click += gcnew System::EventHandler(this, &Form1::button36_Click);
			// 
			// disp2
			// 
			this->disp2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->disp2->Location = System::Drawing::Point(243, 70);
			this->disp2->Multiline = true;
			this->disp2->Name = L"disp2";
			this->disp2->Size = System::Drawing::Size(388, 43);
			this->disp2->TabIndex = 38;
			this->disp2->Text = L"0";
			this->disp2->TextAlign = System::Windows::Forms::HorizontalAlignment::Right;
			this->disp2->TextChanged += gcnew System::EventHandler(this, &Form1::disp2_TextChanged);
			// 
			// Form1
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(71)), static_cast<System::Int32>(static_cast<System::Byte>(67)),
				static_cast<System::Int32>(static_cast<System::Byte>(67)));
			this->ClientSize = System::Drawing::Size(1071, 597);
			this->Controls->Add(this->disp2);
			this->Controls->Add(this->button36);
			this->Controls->Add(this->button35);
			this->Controls->Add(this->button34);
			this->Controls->Add(this->button33);
			this->Controls->Add(this->button32);
			this->Controls->Add(this->button31);
			this->Controls->Add(this->button30);
			this->Controls->Add(this->button28);
			this->Controls->Add(this->button29);
			this->Controls->Add(this->button27);
			this->Controls->Add(this->button26);
			this->Controls->Add(this->button25);
			this->Controls->Add(this->button24);
			this->Controls->Add(this->button23);
			this->Controls->Add(this->button22);
			this->Controls->Add(this->button21);
			this->Controls->Add(this->button20);
			this->Controls->Add(this->button19);
			this->Controls->Add(this->button18);
			this->Controls->Add(this->button17);
			this->Controls->Add(this->button16);
			this->Controls->Add(this->button15);
			this->Controls->Add(this->button14);
			this->Controls->Add(this->button13);
			this->Controls->Add(this->button12);
			this->Controls->Add(this->button11);
			this->Controls->Add(this->button10);
			this->Controls->Add(this->button9);
			this->Controls->Add(this->button8);
			this->Controls->Add(this->button7);
			this->Controls->Add(this->button6);
			this->Controls->Add(this->button5);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->disp);
			this->Name = L"Form1";
			this->Text = L"jednoduchá kalkulaèka";
			this->Load += gcnew System::EventHandler(this, &Form1::Form1_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
		double c1, c2, vys, pamet;
		int op;
		bool isFirstInput = true;
#pragma endregion
	private: System::Void button1_Click(System::Object^  sender, System::EventArgs^  e) {
		if (disp->Text == "0") disp->Text = "1";
		else disp->Text += "1";
	}
private: System::Void button2_Click(System::Object^  sender, System::EventArgs^  e) {
	if (disp->Text == "0") disp->Text = "2";
	else disp->Text += "2";
}
private: System::Void button3_Click(System::Object^  sender, System::EventArgs^  e) {
	if (disp->Text == "0") disp->Text = "3";
	else disp->Text += "3";
}
private: System::Void button4_Click(System::Object^  sender, System::EventArgs^  e) {
	if (disp->Text == "0") disp->Text = "4";
	else disp->Text += "4";
}
private: System::Void button5_Click(System::Object^  sender, System::EventArgs^  e) {
	if (disp->Text == "0") disp->Text = "5";
	else disp->Text += "5";
}
private: System::Void button6_Click(System::Object^  sender, System::EventArgs^  e) {
	if (disp->Text == "0") disp->Text = "6";
	else disp->Text += "6";
}
private: System::Void button7_Click(System::Object^  sender, System::EventArgs^  e) {
	if (disp->Text == "0") disp->Text = "7";
	else disp->Text += "7";
}
private: System::Void button8_Click(System::Object^  sender, System::EventArgs^  e) {
	if (disp->Text == "0") disp->Text = "8";
	else disp->Text += "8";
}
private: System::Void button9_Click(System::Object^  sender, System::EventArgs^  e) {
	if (disp->Text == "0") disp->Text = "9";
	else disp->Text += "9";
}
private: System::Void button10_Click(System::Object^  sender, System::EventArgs^  e) {
	if (disp->Text == "0") disp->Text = "0";
	else disp->Text += "0";
}
private: System::Void button11_Click(System::Object^  sender, System::EventArgs^  e) {
		disp->Text = "0";
}
private: System::Void button12_Click(System::Object^  sender, System::EventArgs^  e) {
	disp->Text = System::Convert::ToString(Math::PI);
}
private: System::Void button13_Click(System::Object^  sender, System::EventArgs^  e) {
	c1 = Convert::ToDouble(disp->Text);
	double f = 1;
	if(disp->Text->Contains(",")) MessageBox::Show("Chyba vstupu"); 
	else if(disp->Text->Contains("-")) MessageBox::Show("Chyba vstupu");
	else {
		for (int i = 1; i <= c1; i++) {
			f *= i;
		}
		disp->Text = Convert::ToString(f);
	}
}
private: System::Void button14_Click(System::Object^  sender, System::EventArgs^  e) {
	disp->Text = System::Convert::ToString(Math::E);
}
private: System::Void button15_Click(System::Object^  sender, System::EventArgs^  e) {
	if (op == 0) {
		c1 = Convert::ToDouble(disp->Text);
		if (c1 < 0) c1 = Math::Abs(c1);
		else if (c1 > 0) c1 = c1 * (-1);
		else if (c1 == 0) c1 = 0;
		disp->Text = Convert::ToString(c1);
	}
	else {
		c2 = Convert::ToDouble(disp->Text);
		if (c2 < 0) c2 = Math::Abs(c2);
		else if (c2 > 0) c2 = c2 * (-1);
		else if (c2 == 0) c2 = 0;
		disp->Text = Convert::ToString(c2);
	}
}
private: System::Void button16_Click(System::Object^  sender, System::EventArgs^  e) {
	c1 = Convert::ToDouble(disp->Text);
	c1 = Math::Pow(c1,2);
	disp->Text = Convert::ToString(c1);
}
private: System::Void button17_Click(System::Object^  sender, System::EventArgs^  e) {
	c1 = Convert::ToDouble(disp->Text);
	c1 = Math::Sqrt(c1);
	disp->Text = Convert::ToString(c1);
}
private: System::Void button18_Click(System::Object^  sender, System::EventArgs^  e) {
	c1 = Convert::ToDouble(disp->Text);
	c1 = Math::Abs(c1);
	disp->Text = Convert::ToString(c1);
}
private: System::Void button19_Click(System::Object^  sender, System::EventArgs^  e) {
	c1 = Convert::ToDouble(disp->Text);
	vys = 1 / c1;
	disp->Text = Convert::ToString(vys);
}
private: System::Void button20_Click(System::Object^  sender, System::EventArgs^  e) {
	if (disp->Text == "0") {
		disp->Text = "0";
	}
	else if (!disp->Text->Contains(",")) {
		disp->Text += ",";
	}
	else if (disp->Text->Contains(",")){
		disp->Text = disp->Text;
	}
}
private: System::Void button21_Click(System::Object^  sender, System::EventArgs^  e) {

	if (isFirstInput) {
		c1 = Convert::ToDouble(disp->Text);
		pamet = c1;
		isFirstInput = false;
	}
	else {
		c1 = Convert::ToDouble(disp->Text);
		pamet += c1;
	}

	disp2->Text = Convert::ToString(pamet);
	disp->Text = "0";
	op = 1;

}
private: System::Void button22_Click(System::Object^  sender, System::EventArgs^  e) {

	c2 = Convert::ToDouble(disp->Text);
	disp->Text = "0";
	String^ mode = button11->Text;
	int delka = disp->Text->Length;
	int delka2 = disp2->Text->Length;
	if (delka > 0 || delka2 > 0) {
		button11->Text = "CE";
	}
	else if (mode == "CE") {
		disp->Text = "0";
		disp2->Text = "0";
	}
	else {
		button11->Text = "C";
	}
	switch (op) {
	case 1:
		vys = pamet + c2;
		disp2->Text += "+";
		disp2->Text += c2;
		disp2->Text += "=";
		break;
	case 2:
		vys = pamet - c2;
		break;
	case 3:
		vys = c1 * c2;
		break;
	case 4:
		if (c2 == 0) {
			MessageBox::Show("Nelze dìlit nulou!");
		}
		else {
			vys = c1 / c2;
		}
		break;
	case 5:
		vys = Math::Pow(c1, c2);
		break;
	case 6:
		vys = Math::Pow(c1, 1 / c2);
		break;
	}
	disp->Text = Convert::ToString(vys);

	pamet = 0;
	isFirstInput = true;

}
private: System::Void button23_Click(System::Object^  sender, System::EventArgs^  e) {
	if (isFirstInput) {
		c1 = Convert::ToDouble(disp->Text);
		pamet = c1;
		isFirstInput = false;
	}
	else {
		c1 = Convert::ToDouble(disp->Text);
		pamet = pamet - c1;
	}

	disp->Text = "0";
	op = 2;
}
private: System::Void button24_Click(System::Object^  sender, System::EventArgs^  e) {
	c1 = Convert::ToDouble(disp->Text);
	disp->Text = "0";
	op = 3;
}
private: System::Void button25_Click(System::Object^  sender, System::EventArgs^  e) {
	c1 = Convert::ToDouble(disp->Text);
	disp->Text = "0";
	op = 4;
}
private: System::Void button26_Click(System::Object^  sender, System::EventArgs^  e) {
	c1 = Convert::ToDouble(disp->Text);
	disp->Text = "0";
	op = 5;
}
private: System::Void button27_Click(System::Object^  sender, System::EventArgs^  e) {
	c1 = Convert::ToDouble(disp->Text);
	disp->Text = "0";
	op = 6;
}
private: System::Void button29_Click(System::Object^  sender, System::EventArgs^  e) {
	String^ mode = button29->Text;
	if (mode == "DEG") {
		button29->Text = "RAD";
		c1 = Convert::ToDouble(disp->Text);
		c1 = c1 * 180 / Math::PI;
		disp->Text = Convert::ToString(c1);
	}
	else if(mode == "RAD"){
		button29->Text = "DEG";
		c1 = Convert::ToDouble(disp->Text);
		c1 = c1 * Math::PI / 180;
		disp->Text = Convert::ToString(c1);
	}
}
private: System::Void Form1_Load(System::Object^  sender, System::EventArgs^  e) {
}
private: System::Void button28_Click(System::Object^  sender, System::EventArgs^  e) {
	c1 = Convert::ToDouble(disp->Text);
	disp->Text = "0";
	c1 = Math::Sin(c1);
	disp->Text = Convert::ToString(c1);
}
private: System::Void button30_Click(System::Object^  sender, System::EventArgs^  e) {
	c1 = Convert::ToDouble(disp->Text);
	disp->Text = "0";
	c1 = Math::Cos(c1);
	disp->Text = Convert::ToString(c1);
}
private: System::Void button31_Click(System::Object^  sender, System::EventArgs^  e) {
	c1 = Convert::ToDouble(disp->Text);
	disp->Text = "0";
	c1 = Math::Tan(c1);
	disp->Text = Convert::ToString(c1);
}
private: System::Void button32_Click(System::Object^  sender, System::EventArgs^  e) {
	c1 = Convert::ToDouble(disp->Text);
	disp->Text = "0";
	c1 = 1/(Math::Tan(c1));
	disp->Text = Convert::ToString(c1);
}
private: System::Void button33_Click(System::Object^  sender, System::EventArgs^  e) {
	int delka = disp->Text->Length;

	if (delka > 0) {
		disp->Text = disp->Text->Remove(delka - 1);
	}

	if (disp->Text->Length == 0 || (disp->Text->Contains("-") && disp->Text->Length == 1)) {
		disp->Text = "0";
	}
}
private: System::Void button34_Click(System::Object^  sender, System::EventArgs^  e) {
	c1 = Convert::ToDouble(disp->Text);
	disp->Text = "0";
	c1 = Math::Round(c1);
	disp->Text = Convert::ToString(c1);
}
private: System::Void button35_Click(System::Object^  sender, System::EventArgs^  e) {
	c1 = Convert::ToDouble(disp->Text);
	c1 = Math::Log10(c1);
	disp->Text = Convert::ToString(c1);
}
private: System::Void button36_Click(System::Object^  sender, System::EventArgs^  e) {
	c1 = Convert::ToDouble(disp->Text);
	c1 = Math::Log(c1, Math::E);
	disp->Text = Convert::ToString(c1);
}
private: System::Void disp2_TextChanged(System::Object^  sender, System::EventArgs^  e) {


}
};
}
