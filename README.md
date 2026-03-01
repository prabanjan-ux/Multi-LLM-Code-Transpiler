# 🚀 AI Python → C++ Transpiler & Execution Engine

An AI-powered code transpiler that converts Python programs into optimized C++17 code, compiles them using `g++`, and executes them — all through a clean web interface.

Supports both local LLMs (Ollama) and cloud models (Gemini).

![App Screenshot](screenshots/image.png)

---

## ✨ Features

- 🔄 Python → C++17 conversion
- ⚡ Automatic compilation using `g++ -O2`
- ▶ Execution and runtime measurement
- 🧠 Multi-model support:
  - Llama3 (Ollama)
  - Qwen 2.5 (Ollama)
  - Gemini 2.5 Flash
- 🖥 Clean Gradio-based web interface
- 🔐 Secure API key handling using `.env`
- 📊 Runtime benchmarking display

---

## 🛠 Tech Stack

- **Python**
- **Gradio** (UI)
- **OpenAI-compatible API client**
- **Ollama** (Local LLM)
- **Google Gemini API**
- **C++17**
- **g++ Compiler**

---

## 🧠 How It Works

1. User inputs Python code.
2. Selected LLM converts it into optimized C++17.
3. Generated C++ is written to `main.cpp`.
4. Code is compiled using:

   ```bash
   g++ -std=c++17 -O2 main.cpp -o main.exe
   ```

5. Executable runs.
6. Output + measured runtime are displayed in the UI.

---

## 📂 Project Structure

```
llm-powered-code-transpiler/
│
├── app.py
├── .env
├── requirements.txt
├── README.md
└── main.cpp (generated during runtime)
```

---

## ⚙ Installation

### 1️⃣ Clone the repository

```bash
git clone https://github.com/yourusername/llm-powered-code-transpiler.git
cd llm-powered-code-transpiler
```

---

### 2️⃣ Install dependencies

```bash
pip install -r requirements.txt
```

`requirements.txt`:

```
openai
gradio
python-dotenv
```

---

### 3️⃣ Install g++ (if not installed)

Make sure `g++` is available:

```bash
g++ --version
```

If not installed:

- Windows → Install MinGW or MSYS2
- Mac → Install Xcode Command Line Tools
- Linux → `sudo apt install g++`

---

### 4️⃣ Install Ollama (Optional for local models)

Download from:

https://ollama.com

Pull required models:

```bash
ollama pull llama3
ollama pull qwen2.5:3b
```

---

### 5️⃣ Setup Environment Variables

Create a `.env` file:

```
GEMINI_API_KEY=your_google_gemini_api_key
```

---

### 6️⃣ Run the application

```bash
python app.py
```

Open browser at:

```
http://127.0.0.1:7860
```

---

## 📊 Example Output

```
Result: 3.141592653589
Execution Time: 0.008117 seconds

[Measured Runtime: 0.007942 seconds]
```

---

## 🎯 Use Cases

- AI-assisted transpilation experiments
- Performance benchmarking
- Compiler optimization demonstrations
- LLM comparison testing
- Systems engineering exploration

---

## 🔮 Future Improvements

- Automatic compile-error fixing loop
- Python vs C++ performance comparison
- LLM-based compiler error explanation
- Multi-language transpilation (Rust, Go)
- Benchmark visualization graphs

---

## 👨‍💻 Author

Prabanjan R
Computer Science & Engineering Student  

---

## 📜 License

MIT License