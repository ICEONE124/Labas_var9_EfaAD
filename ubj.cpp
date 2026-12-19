warning: in the working copy of 'subj.cpp', LF will be replaced by CRLF the next time Git touches it
warning: in the working copy of 'subj.h', LF will be replaced by CRLF the next time Git touches it
[1mdiff --git a/Project3.dev b/Project3.dev[m
[1mdeleted file mode 100644[m
[1mindex 06a3fc0..0000000[m
[1m--- a/Project3.dev[m
[1m+++ /dev/null[m
[36m@@ -1,102 +0,0 @@[m
[31m-[Project][m
[31m-filename=Project2.dev[m
[31m-name=Project2[m
[31m-Type=1[m
[31m-Ver=2[m
[31m-ObjFiles=[m
[31m-Includes=[m
[31m-Libs=[m
[31m-PrivateResource=[m
[31m-ResourceIncludes=[m
[31m-MakeIncludes=[m
[31m-Compiler=[m
[31m-CppCompiler=[m
[31m-Linker=[m
[31m-IsCpp=0[m
[31m-Icon=[m
[31m-ExeOutput=[m
[31m-ObjectOutput=[m
[31m-LogOutput=[m
[31m-LogOutputEnabled=0[m
[31m-OverrideOutput=0[m
[31m-OverrideOutputName=[m
[31m-HostApplication=[m
[31m-UseCustomMakefile=0[m
[31m-CustomMakefile=[m
[31m-CommandLine=[m
[31m-Folders=[m
[31m-IncludeVersionInfo=0[m
[31m-SupportXPThemes=0[m
[31m-CompilerSet=1[m
[31m-CompilerSettings=0;0;0;0;0;0;0;0;0;0;0;0;0;0;0;0;0;0;1;0;0;0;0;0;0;0[m
[31m-UnitCount=5[m
[31m-[m
[31m-[VersionInfo][m
[31m-Major=1[m
[31m-Minor=0[m
[31m-Release=0[m
[31m-Build=0[m
[31m-LanguageID=1033[m
[31m-CharsetID=1252[m
[31m-CompanyName=[m
[31m-FileVersion=[m
[31m-FileDescription=Developed using the Dev-C++ IDE[m
[31m-InternalName=[m
[31m-LegalCopyright=[m
[31m-LegalTrademarks=[m
[31m-OriginalFilename=[m
[31m-ProductName=[m
[31m-ProductVersion=[m
[31m-AutoIncBuildNr=0[m
[31m-SyncProduct=1[m
[31m-[m
[31m-[Unit1][m
[31m-FileName=main.c[m
[31m-CompileCpp=0[m
[31m-Folder=[m
[31m-Compile=1[m
[31m-Link=1[m
[31m-Priority=1000[m
[31m-OverrideBuildCmd=0[m
[31m-BuildCmd=[m
[31m-[m
[31m-[Unit2][m
[31m-FileName=list.c[m
[31m-CompileCpp=0[m
[31m-Folder=[m
[31m-Compile=1[m
[31m-Link=1[m
[31m-Priority=1000[m
[31m-OverrideBuildCmd=0[m
[31m-BuildCmd=[m
[31m-[m
[31m-[Unit3][m
[31m-FileName=list.h[m
[31m-CompileCpp=0[m
[31m-Folder=[m
[31m-Compile=1[m
[31m-Link=1[m
[31m-Priority=1000[m
[31m-OverrideBuildCmd=0[m
[31m-BuildCmd=[m
[31m-[m
[31m-[Unit4][m
[31m-FileName=subj.c[m
[31m-CompileCpp=0[m
[31m-Folder=[m
[31m-Compile=1[m
[31m-Link=1[m
[31m-Priority=1000[m
[31m-OverrideBuildCmd=0[m
[31m-BuildCmd=[m
[31m-[m
[31m-[Unit5][m
[31m-FileName=subj.h[m
[31m-CompileCpp=0[m
[31m-Folder=[m
[31m-Compile=1[m
[31m-Link=1[m
[31m-Priority=1000[m
[31m-OverrideBuildCmd=0[m
[31m-BuildCmd=[m
[31m-[m
[1mdiff --git a/main.cpp b/main.cpp[m
[1mindex bc0bd5d..e398dcc 100644[m
[1m--- a/main.cpp[m
[1m+++ b/main.cpp[m
[36m@@ -47,14 +47,9 @@[m [mint main() {[m
                 std::cout << "Тип:\n1 - Скаляр\n2 - Вектор-строка\n3 - Вектор-столбец\n4 - Матрица\n-> ";[m
                 int typeKey;[m
                 std::cin >> typeKey;[m
[31m-                TypeObjects t = TypeNone;[m
[31m-                if (typeKey == 1) t = TypeScalar;[m
[31m-                else if (typeKey == 2) t = TypeRowVector;[m
[31m-                else if (typeKey == 3) t = TypeColVector;[m
[31m-                else if (typeKey == 4) t = TypeMatrix;[m
[31m-                else { std::cout << "Неверный тип.\n"; break; }[m
[32m+[m[32m                const auto t = static_cast<TypeObjects>(typeKey);[m
 [m
[31m-                Base *p = Create(t);[m
[32m+[m[32m                Base *p = Base::Create(t);[m
                 if (p) {[m
                     p->Input();[m
                     list.Add(p);[m
[36m@@ -83,12 +78,7 @@[m [mint main() {[m
                 std::cin >> idx1 >> idx2;[m
                 std::cout << "Операция:\n1 - +\n2 - -\n3 - *\n4 - /\n-> ";[m
                 std::cin >> opKey;[m
[31m-                ArithmeticOperations op = OpNone;[m
[31m-                if (opKey == 1) op = OpPlus;[m
[31m-                else if (opKey == 2) op = OpMinus;[m
[31m-                else if (opKey == 3) op = OpMultiply;[m
[31m-                else if (opKey == 4) op = OpDivide;[m
[31m-                else { std::cout << "Неверная операция.\n"; break; }[m
[32m+[m[32m                const auto op = static_cast<ArithmeticOperations>(opKey);[m
                 list.Math(idx1, idx2, op);[m
                 break;[m
             }[m
[1mdiff --git a/subj.cpp b/subj.cpp[m
[1mindex ceaff60..c2ad91c 100644[m
[1m--- a/subj.cpp[m
[1m+++ b/subj.cpp[m
[36m@@ -21,56 +21,230 @@[m [mbool Scalar::HasNumber(double number) const {[m
     return fabs(data - number) < EPS;[m
 }[m
 [m
[31m-RowVector::RowVector() : Base(TypeRowVector), cols(0) {}[m
[32m+[m[32mBase* Scalar::Plus(const Base* b) {[m
[32m+[m[32m    if (b->Type() == TypeScalar) {[m
[32m+[m[32m        Scalar *res = new Scalar();[m
[32m+[m[32m        res->SetData(data + static_cast<const Scalar*>(b)->Data());[m
[32m+[m[32m        return res;[m
[32m+[m[32m    }[m
[32m+[m[32m    return nullptr;[m
[32m+[m[32m}[m
[32m+[m
[32m+[m[32mBase* Scalar::Minus(const Base* b) {[m
[32m+[m[32m    if (b->Type() == TypeScalar) {[m
[32m+[m[32m        Scalar *res = new Scalar();[m
[32m+[m[32m        res->SetData(data - static_cast<const Scalar*>(b)->Data());[m
[32m+[m[32m        return res;[m
[32m+[m[32m    }[m
[32m+[m[32m    return nullptr;[m
[32m+[m[32m}[m
[32m+[m
[32m+[m[32mBase* Scalar::Mult(const Base* b) {[m
[32m+[m[32m    switch (b->Type()) {[m
[32m+[m[32m        case TypeScalar: {[m
[32m+[m[32m            Scalar *res = new Scalar();[m
[32m+[m[32m            res->SetData(data * static_cast<const Scalar*>(b)->Data());[m
[32m+[m[32m            return res;[m
[32m+[m[32m        }[m
[32m+[m[32m        case TypeRowVector: {[m
[32m+[m[32m            const RowVector *r = static_cast<const RowVector*>(b);[m
[32m+[m[32m            RowVector *res = new RowVector();[m
[32m+[m[32m            res->Resize(r->Cols());[m
[32m+[m[32m            for (int i = 0; i < r->Cols(); i++) res->SetAt(i, data * r->At(i));[m
[32m+[m[32m            return res;[m
[32m+[m[32m        }[m
[32m+[m[32m        case TypeColVector: {[m
[32m+[m[32m            const ColVector *r = static_cast<const ColVector*>(b);[m
[32m+[m[32m            ColVector *res = new ColVector();[m
[32m+[m[32m            res->Resize(r->Rows());[m
[32m+[m[32m            for (int i = 0; i < r->Rows(); i++) res->SetAt(i, data * r->At(i));[m
[32m+[m[32m            return res;[m
[32m+[m[32m        }[m
[32m+[m[32m        case TypeMatrix: {[m
[32m+[m[32m            const Matrix *r = static_cast<const Matrix*>(b);[m
[32m+[m[32m            Matrix *res = new Matrix();[m
[32m+[m[32m            res->SetSize(r->Rows(), r->Cols());[m
[32m+[m[32m            for (int i = 0; i < r->Rows(); i++)[m
[32m+[m[32m                for (int j = 0; j < r->Cols(); j++)[m
[32m+[m[32m                    res->SetAt(i, j, data * r->At(i, j));[m
[32m+[m[32m            return res;[m
[32m+[m[32m        }[m
[32m+[m[32m        default: return nullptr;[m
[32m+[m[32m    }[m
[32m+[m[32m}[m
[32m+[m
[32m+[m[32mBase* Scalar::Div(const Base* b) {[m
[32m+[m[32m    if (b->Type() == TypeScalar) {[m
[32m+[m[32m        double d = static_cast<const Scalar*>(b)->Data();[m
[32m+[m[32m        if (fabs(d) < EPS) return nullptr;[m
[32m+[m[32m        Scalar *res = new Scalar();[m
[32m+[m[32m        res->SetData(data / d);[m
[32m+[m[32m        return res;[m
[32m+[m[32m    }[m
[32m+[m[32m    return nullptr;[m
[32m+[m[32m}[m
[32m+[m
[32m+[m[32mRowVector::RowVector() : Base(TypeRowVector) {}[m
 [m
 void RowVector::Input() {[m
[31m-    std::cout << "Введите длину вектор-строки: ";[m
[31m-    std::cin >> cols;[m
[31m-    std::cout << "Введите " << cols << " элементов: ";[m
[31m-    for (int j = 0; j < cols; j++) std::cin >> data[j];[m
[32m+[m[32m    int c;[m
[32m+[m[32m    do {[m
[32m+[m[32m        std::cout << "Введите длину вектор-строки (> 0): ";[m
[32m+[m[32m        std::cin >> c;[m
[32m+[m[32m    } while (c <= 0);[m
[32m+[m
[32m+[m[32m    data.resize(c);[m
[32m+[m[32m    std::cout << "Введите " << c << " элементов: ";[m
[32m+[m[32m    for (int j = 0; j < c; j++) std::cin >> data[j];[m
 }[m
 [m
 void RowVector::Print() {[m
     std::cout << "[Вектор-строка]:\n";[m
[31m-    for (int j = 0; j < cols; j++) std::cout << data[j] << " ";[m
[32m+[m[32m    for (double v : data) std::cout << v << " ";[m
     std::cout << "\n";[m
 }[m
 [m
[31m-int RowVector::GetSize() const { return cols; }[m
[32m+[m[32mint RowVector::GetSize() const { return Cols(); }[m
 [m
 bool RowVector::HasNumber(double number) const {[m
[31m-    for (int j = 0; j < cols; j++)[m
[31m-        if (fabs(data[j] - number) < EPS) return true;[m
[32m+[m[32m    for (double v : data)[m
[32m+[m[32m        if (fabs(v - number) < EPS) return true;[m
     return false;[m
 }[m
 [m
[31m-ColVector::ColVector() : Base(TypeColVector), rows(0) {}[m
[32m+[m[32mBase* RowVector::Plus(const Base* b) {[m
[32m+[m[32m    if (b->Type() == TypeRowVector) {[m
[32m+[m[32m        const RowVector *r = static_cast<const RowVector*>(b);[m
[32m+[m[32m        if (Cols() != r->Cols()) return nullptr;[m
[32m+[m[32m        RowVector *res = new RowVector();[m
[32m+[m[32m        res->Resize(Cols());[m
[32m+[m[32m        for (int i = 0; i < Cols(); i++) res->SetAt(i, At(i) + r->At(i));[m
[32m+[m[32m        return res;[m
[32m+[m[32m    }[m
[32m+[m[32m    return nullptr;[m
[32m+[m[32m}[m
[32m+[m
[32m+[m[32mBase* RowVector::Minus(const Base* b) {[m
[32m+[m[32m    if (b->Type() == TypeRowVector) {[m
[32m+[m[32m        const RowVector *r = static_cast<const RowVector*>(b);[m
[32m+[m[32m        if (Cols() != r->Cols()) return nullptr;[m
[32m+[m[32m        RowVector *res = new RowVector();[m
[32m+[m[32m        res->Resize(Cols());[m
[32m+[m[32m        for (int i = 0; i < Cols(); i++) res->SetAt(i, At(i) - r->At(i));[m
[32m+[m[32m        return res;[m
[32m+[m[32m    }[m
[32m+[m[32m    return nullptr;[m
[32m+[m[32m}[m
[32m+[m
[32m+[m[32mBase* RowVector::Mult(const Base* b) {[m
[32m+[m[32m    if (b->Type() == TypeRowVector) {[m
[32m+[m[32m        const RowVector *r = static_cast<const RowVector*>(b);[m
[32m+[m[32m        if (Cols() != r->Cols()) return nullptr;[m
[32m+[m[32m        double s = 0.0;[m
[32m+[m[32m        for (int i = 0; i < Cols(); i++) s += At(i) * r->At(i);[m
[32m+[m[32m        Scalar *res = new Scalar();[m
[32m+[m[32m        res->SetData(s);[m
[32m+[m[32m        return res;[m
[32m+[m[32m    }[m
[32m+[m[32m    if (b->Type() == TypeColVector) {[m
[32m+[m[32m        const ColVector *r = static_cast<const ColVector*>(b);[m
[32m+[m[32m        if (Cols() != r->Rows()) return nullptr;[m
[32m+[m[32m        double s = 0.0;[m
[32m+[m[32m        for (int i = 0; i < Cols(); i++) s += At(i) * r->At(i);[m
[32m+[m[32m        Scalar *res = new Scalar();[m
[32m+[m[32m        res->SetData(s);[m
[32m+[m[32m        return res;[m
[32m+[m[32m    }[m
[32m+[m[32m    return nullptr;[m
[32m+[m[32m}[m
[32m+[m
[32m+[m[32mBase* RowVector::Div(const Base* b) { return nullptr; }[m
[32m+[m
[32m+[m[32mColVector::ColVector() : Base(TypeColVector) {}[m
 [m
 void ColVector::Input() {[m
[31m-    std::cout << "Введите длину вектор-столбца: ";[m
[31m-    std::cin >> rows;[m
[31m-    std::cout << "Введите " << rows << " элементов: ";[m
[31m-    for (int i = 0; i < rows; i++) std::cin >> data[i];[m
[32m+[m[32m    int r;[m
[32m+[m[32m    do {[m
[32m+[m[32m        std::cout << "Введите длину вектор-столбца (> 0): ";[m
[32m+[m[32m        std::cin >> r;[m
[32m+[m[32m    } while (r <= 0);[m
[32m+[m
[32m+[m[32m    data.resize(r);[m
[32m+[m[32m    std::cout << "Введите " << r << " элементов: ";[m
[32m+[m[32m    for (int i = 0; i < r; i++) std::cin >> data[i];[m
 }[m
 [m
 void ColVector::Print() {[m
     std::cout << "[Вектор-столбец]:\n";[m
[31m-    for (int i = 0; i < rows; i++) std::cout << data[i] << "\n";[m
[32m+[m[32m    for (double v : data) std::cout << v << "\n";[m
 }[m
 [m
[31m-int ColVector::GetSize() const { return rows; }[m
[32m+[m[32mint ColVector::GetSize() const { return Rows(); }[m
 [m
 bool ColVector::HasNumber(double number) const {[m
[31m-    for (int i = 0; i < rows; i++)[m
[31m-        if (fabs(data[i] - number) < EPS) return true;[m
[32m+[m[32m    for (double v : data)[m
[32m+[m[32m        if (fabs(v - number) < EPS) return true;[m
     return false;[m
 }[m
 [m
[32m+[m[32mBase* ColVector::Plus(const Base* b) {[m
[32m+[m[32m    if (b->Type() == TypeColVector) {[m
[32m+[m[32m        const ColVector *r = static_cast<const ColVector*>(b);[m
[32m+[m[32m        if (Rows() != r->Rows()) return nullptr;[m
[32m+[m[32m        ColVector *res = new ColVector();[m
[32m+[m[32m        res->Resize(Rows());[m
[32m+[m[32m        for (int i = 0; i < Rows(); i++) res->SetAt(i, At(i) + r->At(i));[m
[32m+[m[32m        return res;[m
[32m+[m[32m    }[m
[32m+[m[32m    return nullptr;[m
[32m+[m[32m}[m
[32m+[m
[32m+[m[32mBase* ColVector::Minus(const Base* b) {[m
[32m+[m[32m    if (b->Type() == TypeColVector) {[m
[32m+[m[32m        const ColVector *r = static_cast<const ColVector*>(b);[m
[32m+[m[32m        if (Rows() != r->Rows()) return nullptr;[m
[32m+[m[32m        ColVector *res = new ColVector();[m
[32m+[m[32m        res->Resize(Rows());[m
[32m+[m[32m        for (int i = 0; i < Rows(); i++) res->SetAt(i, At(i) - r->At(i));[m
[32m+[m[32m        return res;[m
[32m+[m[32m    }[m
[32m+[m[32m    return nullptr;[m
[32m+[m[32m}[m
[32m+[m
[32m+[m[32mBase* ColVector::Mult(const Base* b) {[m
[32m+[m[32m    if (b->Type() == TypeColVector) {[m
[32m+[m[32m        const ColVector *r = static_cast<const ColVector*>(b);[m
[32m+[m[32m        if (Rows() != r->Rows()) return nullptr;[m
[32m+[m[32m        double s = 0.0;[m
[32m+[m[32m        for (int i = 0; i < Rows(); i++) s += At(i) * r->At(i);[m
[32m+[m[32m        Scalar *res = new Scalar();[m
[32m+[m[32m        res->SetData(s);[m
[32m+[m[32m        return res;[m
[32m+[m[32m    }[m
[32m+[m[32m    if (b->Type() == TypeRowVector) {[m
[32m+[m[32m        const RowVector *r = static_cast<const RowVector*>(b);[m
[32m+[m[32m        if (Rows() != r->Cols()) return nullptr;[m
[32m+[m[32m        Matrix *res = new Matrix();[m
[32m+[m[32m        res->SetSize(Rows(), r->Cols());[m
[32m+[m[32m        for (int i = 0; i < Rows(); i++)[m
[32m+[m[32m            for (int j = 0; j < r->Cols(); j++)[m
[32m+[m[32m                res->SetAt(i, j, At(i) * r->At(j));[m
[32m+[m[32m        return res;[m
[32m+[m[32m    }[m
[32m+[m[32m    return nullptr;[m
[32m+[m[32m}[m
[32m+[m
[32m+[m[32mBase* ColVector::Div(const Base* b) { return nullptr; }[m
[32m+[m
 Matrix::Matrix() : Base(TypeMatrix), rows(0), cols(0) {}[m
 [m
 void Matrix::Input() {[m
[31m-    std::cout << "Введите количество строк и столбцов: ";[m
[31m-    std::cin >> rows >> cols;[m
[32m+[m[32m    do {[m
[32m+[m[32m        std::cout << "Введите количество строк и столбцов (> 0): ";[m
[32m+[m[32m        std::cin >> rows >> cols;[m
[32m+[m[32m    } while (rows <= 0 || cols <= 0);[m
[32m+[m
[32m+[m[32m    data.assign(rows, std::vector<double>(cols, 0.0));[m
     std::cout << "Введите " << rows * cols << " элементов (построчно):\n";[m
     for (int i = 0; i < rows; i++)[m
         for (int j = 0; j < cols; j++) std::cin >> data[i][j];[m
[36m@@ -93,47 +267,155 @@[m [mbool Matrix::HasNumber(double number) const {[m
     return false;[m
 }[m
 [m
[32m+[m[32mBase* Matrix::Plus(const Base* b) {[m
[32m+[m[32m    if (b->Type() == TypeMatrix) {[m
[32m+[m[32m        const Matrix *r = static_cast<const Matrix*>(b);[m
[32m+[m[32m        if (rows != r->Rows() || cols != r->Cols()) return nullptr;[m
[32m+[m[32m        Matrix *res = new Matrix();[m
[32m+[m[32m        res->SetSize(rows, cols);[m
[32m+[m[32m        for (int i = 0; i < rows; i++)[m
[32m+[m[32m            for (int j = 0; j < cols; j++)[m
[32m+[m[32m                res->SetAt(i, j, At(i, j) + r->At(i, j));[m
[32m+[m[32m        return res;[m
[32m+[m[32m    }[m
[32m+[m[32m    return nullptr;[m
[32m+[m[32m}[m
[32m+[m
[32m+[m[32mBase* Matrix::Minus(const Base* b) {[m
[32m+[m[32m    if (b->Type() == TypeMatrix) {[m
[32m+[m[32m        const Matrix *r = static_cast<const Matrix*>(b);[m
[32m+[m[32m        if (rows != r->Rows() || cols != r->Cols()) return nullptr;[m
[32m+[m[32m        Matrix *res = new Matrix();[m
[32m+[m[32m        res->SetSize(rows, cols);[m
[32m+[m[32m        for (int i = 0; i < rows; i++)[m
[32m+[m[32m            for (int j = 0; j < cols; j++)[m
[32m+[m[32m                res->SetAt(i, j, At(i, j) - r->At(i, j));[m
[32m+[m[32m        return res;[m
[32m+[m[32m    }[m
[32m+[m[32m    return nullptr;[m
[32m+[m[32m}[m
[32m+[m
[32m+[m[32mBase* Matrix::Mult(const Base* b) {[m
[32m+[m[32m    if (b->Type() == TypeScalar) {[m
[32m+[m[32m        double s = static_cast<const Scalar*>(b)->Data();[m
[32m+[m[32m        Matrix *res = new Matrix();[m
[32m+[m[32m        res->SetSize(rows, cols);[m
[32m+[m[32m        for (int i = 0; i < rows; i++)[m
[32m+[m[32m            for (int j = 0; j < cols; j++)[m
[32m+[m[32m                res->SetAt(i, j, At(i, j) * s);[m
[32m+[m[32m        return res;[m
[32m+[m[32m    }[m
[32m+[m[32m    if (b->Type() == TypeMatrix) {[m
[32m+[m[32m        const Matrix *r = static_cast<const Matrix*>(b);[m
[32m+[m[32m        if (cols != r->Rows()) return nullptr;[m
[32m+[m[32m        Matrix *res = new Matrix();[m
[32m+[m[32m        res->SetSize(rows, r->Cols());[m
[32m+[m[32m        for (int i = 0; i < rows; i++)[m
[32m+[m[32m            for (int j = 0; j < r->Cols(); j++) {[m
[32m+[m[32m                double s = 0.0;[m
[32m+[m[32m                for (int k = 0; k < cols; k++) s += At(i, k) * r->At(k, j);[m
[32m+[m[32m                res->SetAt(i, j, s);[m
[32m+[m[32m            }[m
[32m+[m[32m        return res;[m
[32m+[m[32m    }[m
[32m+[m[32m    return nullptr;[m
[32m+[m[32m}[m
[32m+[m
[32m+[m[32mBase* Matrix::Div(const Base* b) {[m
[32m+[m[32m    if (b->Type() == TypeScalar) {[m
[32m+[m[32m        double d = static_cast<const Scalar*>(b)->Data();[m
[32m+[m[32m        if (fabs(d) < EPS) return nullptr;[m
[32m+[m[32m        Matrix *res = new Matrix();[m
[32m+[m[32m        res->SetSize(rows, cols);[m
[32m+[m[32m        for (int i = 0; i < rows; i++)[m
[32m+[m[32m            for (int j = 0; j < cols; j++)[m
[32m+[m[32m                res->SetAt(i, j, At(i, j) / d);[m
[32m+[m[32m        return res;[m
[32m+[m[32m    }[m
[32m+[m[32m    return nullptr;[m
[32m+[m[32m}[m
[32m+[m
 void Base::Input() {[m
     switch (type) {[m
[31m-        case TypeScalar:    ((Scalar*)this)->Input(); break;[m
[31m-        case TypeRowVector: ((RowVector*)this)->Input(); break;[m
[31m-        case TypeColVector: ((ColVector*)this)->Input(); break;[m
[31m-        case TypeMatrix:    ((Matrix*)this)->Input(); break;[m
[32m+[m[32m        case TypeScalar:    static_cast<Scalar*>(this)->Input(); break;[m
[32m+[m[32m        case TypeRowVector: static_cast<RowVector*>(this)->Input(); break;[m
[32m+[m[32m        case TypeColVector: static_cast<ColVector*>(this)->Input(); break;[m
[32m+[m[32m        case TypeMatrix:    static_cast<Matrix*>(this)->Input(); break;[m
         default: break;[m
     }[m
 }[m
 [m
 void Base::Print() {[m
     switch (type) {[m
[31m-        case TypeScalar:    ((Scalar*)this)->Print(); break;[m
[31m-        case TypeRowVector: ((RowVector*)this)->Print(); break;[m
[31m-        case TypeColVector: ((ColVector*)this)->Print(); break;[m
[31m-        case TypeMatrix:    ((Matrix*)this)->Print(); break;[m
[32m+[m[32m        case TypeScalar:    static_cast<Scalar*>(this)->Print(); break;[m
[32m+[m[32m        case TypeRowVector: static_cast<RowVector*>(this)->Print(); break;[m
[32m+[m[32m        case TypeColVector: static_cast<ColVector*>(this)->Print(); break;[m
[32m+[m[32m        case TypeMatrix:    static_cast<Matrix*>(this)->Print(); break;[m
         default: break;[m
     }[m
 }[m
 [m
 int Base::GetSize() const {[m
     switch (type) {[m
[31m-        case TypeScalar:    return ((Scalar*)this)->GetSize();[m
[31m-        case TypeRowVector: return ((RowVector*)this)->GetSize();[m
[31m-        case TypeColVector: return ((ColVector*)this)->GetSize();[m
[31m-        case TypeMatrix:    return ((Matrix*)this)->GetSize();[m
[32m+[m[32m        case TypeScalar:    return static_cast<const Scalar*>(this)->GetSize();[m
[32m+[m[32m        case TypeRowVector: return static_cast<const RowVector*>(this)->GetSize();[m
[32m+[m[32m        case TypeColVector: return static_cast<const ColVector*>(this)->GetSize();[m
[32m+[m[32m        case TypeMatrix:    return static_cast<const Matrix*>(this)->GetSize();[m
         default: return 0;[m
     }[m
 }[m
 [m
 bool Base::HasNumber(double number) const {[m
     switch (type) {[m
[31m-        case TypeScalar:    return ((Scalar*)this)->HasNumber(number);[m
[31m-        case TypeRowVector: return ((RowVector*)this)->HasNumber(number);[m
[31m-        case TypeColVector: return ((ColVector*)this)->HasNumber(number);[m
[31m-        case TypeMatrix:    return ((Matrix*)this)->HasNumber(number);[m
[32m+[m[32m        case TypeScalar:    return static_cast<const Scalar*>(this)->HasNumber(number);[m
[32m+[m[32m        case TypeRowVector: return static_cast<const RowVector*>(this)->HasNumber(number);[m
[32m+[m[32m        case TypeColVector: return static_cast<const ColVector*>(this)->HasNumber(number);[m
[32m+[m[32m        case TypeMatrix:    return static_cast<const Matrix*>(this)->HasNumber(number);[m
         default: return false;[m
     }[m
 }[m
 [m
[31m-Base* Create(TypeObjects type) {[m
[32m+[m[32mBase* Base::Plus(const Base* b) {[m
[32m+[m[32m    switch (type) {[m
[32m+[m[32m        case TypeScalar:    return static_cast<Scalar*>(this)->Plus(b);[m
[32m+[m[32m        case TypeRowVector: return static_cast<RowVector*>(this)->Plus(b);[m
[32m+[m[32m        case TypeColVector: return static_cast<ColVector*>(this)->Plus(b);[m
[32m+[m[32m        case TypeMatrix:    return static_cast<Matrix*>(this)->Plus(b);[m
[32m+[m[32m        default: return nullptr;[m
[32m+[m[32m    }[m
[32m+[m[32m}[m
[32m+[m
[32m+[m[32mBase* Base::Minus(const Base* b) {[m
[32m+[m[32m    switch (type) {[m
[32m+[m[32m        case TypeScalar:    return static_cast<Scalar*>(this)->Minus(b);[m
[32m+[m[32m        case TypeRowVector: return static_cast<RowVector*>(this)->Minus(b);[m
[32m+[m[32m        case TypeColVector: return static_cast<ColVector*>(this)->Minus(b);[m
[32m+[m[32m        case TypeMatrix:    return static_cast<Matrix*>(this)->Minus(b);[m
[32m+[m[32m        default: return nullptr;[m
[32m+[m[32m    }[m
[32m+[m[32m}[m
[32m+[m
[32m+[m[32mBase* Base::Mult(const Base* b) {[m
[32m+[m[32m    switch (type) {[m
[32m+[m[32m        case TypeScalar:    return static_cast<Scalar*>(this)->Mult(b);[m
[32m+[m[32m        case TypeRowVector: return static_cast<RowVector*>(this)->Mult(b);[m
[32m+[m[32m        case TypeColVector: return static_cast<ColVector*>(this)->Mult(b);[m
[32m+[m[32m        case TypeMatrix:    return static_cast<Matrix*>(this)->Mult(b);[m
[32m+[m[32m        default: return nullptr;[m
[32m+[m[32m    }[m
[32m+[m[32m}[m
[32m+[m
[32m+[m[32mBase* Base::Div(const Base* b) {[m
[32m+[m[32m    switch (type) {[m
[32m+[m[32m        case TypeScalar:    return static_cast<Scalar*>(this)->Div(b);[m
[32m+[m[32m        case TypeRowVector: return static_cast<RowVector*>(this)->Div(b);[m
[32m+[m[32m        case TypeColVector: return static_cast<ColVector*>(this)->Div(b);[m
[32m+[m[32m        case TypeMatrix:    return static_cast<Matrix*>(this)->Div(b);[m
[32m+[m[32m        default: return nullptr;[m
[32m+[m[32m    }[m
[32m+[m[32m}[m
[32m+[m
[32m+[m[32mBase* Base::Create(TypeObjects type) {[m
     switch (type) {[m
         case TypeScalar:    return new Scalar();[m
         case TypeRowVector: return new RowVector();[m
[36m@@ -149,7 +431,7 @@[m [mvoid SubjList::Print() {[m
     if (item == nullptr) { std::cout << "Список пуст.\n"; return; }[m
     for (; item != nullptr; item = item->Next(), i++) {[m
         std::cout << "Элемент #" << i << ": ";[m
[31m-        ((Base*)item)->Print();[m
[32m+[m[32m        static_cast<Base*>(item)->Print();[m
     }[m
 }[m
 [m
[36m@@ -158,8 +440,8 @@[m [mvoid SubjList::SortBySize() {[m
     int n = Count();[m
     for (int i = 0; i < n - 1; i++) {[m
         for (int j = 0; j < n - i - 1; j++) {[m
[31m-            Base *b1 = (Base*)GetItem(j);[m
[31m-            Base *b2 = (Base*)GetItem(j + 1);[m
[32m+[m[32m            Base *b1 = static_cast<Base*>(GetItem(j));[m
[32m+[m[32m            Base *b2 = static_cast<Base*>(GetItem(j + 1));[m
             if (b1->GetSize() > b2->GetSize()) {[m
                 Item *tmp = Remove(j + 1);[m
                 Insert(tmp, j);[m
[36m@@ -172,7 +454,7 @@[m [mvoid SubjList::SortBySize() {[m
 void SubjList::SearchNumber(double number) {[m
     int found = 0, idx = 1;[m
     for (Item *item = Head(); item != nullptr; item = item->Next(), idx++) {[m
[31m-        if (((Base*)item)->HasNumber(number)) {[m
[32m+[m[32m        if (static_cast<Base*>(item)->HasNumber(number)) {[m
             std::cout << "Найдено в #" << idx << "\n";[m
             found++;[m
         }[m
[36m@@ -180,173 +462,20 @@[m [mvoid SubjList::SearchNumber(double number) {[m
     if (found == 0) std::cout << "Не найдено.\n";[m
 }[m
 [m
[31m-static Base* DoScalar(Base *left, Base *right, ArithmeticOperations op) {[m
[31m-    Scalar *l = (Scalar*)left;[m
[31m-    if (right->Type() == TypeScalar) {[m
[31m-        Scalar *r = (Scalar*)right;[m
[31m-        Scalar *res = new Scalar();[m
[31m-        switch (op) {[m
[31m-            case OpPlus:     res->SetData(l->Data() + r->Data()); break;[m
[31m-            case OpMinus:    res->SetData(l->Data() - r->Data()); break;[m
[31m-            case OpMultiply: res->SetData(l->Data() * r->Data()); break;[m
[31m-            case OpDivide:[m
[31m-                if (fabs(r->Data()) < EPS) { delete res; return nullptr; }[m
[31m-                res->SetData(l->Data() / r->Data()); break;[m
[31m-            default: delete res; return nullptr;[m
[31m-        }[m
[31m-        return res;[m
[31m-    }[m
[31m-    if (right->Type() == TypeRowVector && op == OpMultiply) {[m
[31m-        RowVector *r = (RowVector*)right;[m
[31m-        RowVector *res = new RowVector();[m
[31m-        res->SetCols(r->Cols());[m
[31m-        for (int i = 0; i < r->Cols(); i++) res->SetAt(i, l->Data() * r->At(i));[m
[31m-        return res;[m
[31m-    }[m
[31m-    if (right->Type() == TypeColVector && op == OpMultiply) {[m
[31m-        ColVector *r = (ColVector*)right;[m
[31m-        ColVector *res = new ColVector();[m
[31m-        res->SetRows(r->Rows());[m
[31m-        for (int i = 0; i < r->Rows(); i++) res->SetAt(i, l->Data() * r->At(i));[m
[31m-        return res;[m
[31m-    }[m
[31m-    if (right->Type() == TypeMatrix && op == OpMultiply) {[m
[31m-        Matrix *r = (Matrix*)right;[m
[31m-        Matrix *res = new Matrix();[m
[31m-        res->SetRows(r->Rows());[m
[31m-        res->SetCols(r->Cols());[m
[31m-        for (int i = 0; i < r->Rows(); i++)[m
[31m-            for (int j = 0; j < r->Cols(); j++)[m
[31m-                res->SetAt(i, j, l->Data() * r->At(i, j));[m
[31m-        return res;[m
[31m-    }[m
[31m-    return nullptr;[m
[31m-}[m
[31m-[m
[31m-static Base* DoRowVector(Base *left, Base *right, ArithmeticOperations op) {[m
[31m-    RowVector *l = (RowVector*)left;[m
[31m-    if (right->Type() == TypeRowVector) {[m
[31m-        RowVector *r = (RowVector*)right;[m
[31m-        if (l->Cols() != r->Cols() || op == OpDivide) return nullptr;[m
[31m-        if (op == OpPlus || op == OpMinus) {[m
[31m-            RowVector *res = new RowVector();[m
[31m-            res->SetCols(l->Cols());[m
[31m-            for (int i = 0; i < l->Cols(); i++)[m
[31m-                res->SetAt(i, (op == OpPlus) ? l->At(i) + r->At(i) : l->At(i) - r->At(i));[m
[31m-            return res;[m
[31m-        }[m
[31m-        if (op == OpMultiply) {[m
[31m-            Scalar *res = new Scalar();[m
[31m-            double s = 0.0;[m
[31m-            for (int i = 0; i < l->Cols(); i++) s += l->At(i) * r->At(i);[m
[31m-            res->SetData(s);[m
[31m-            return res;[m
[31m-        }[m
[31m-    }[m
[31m-    if (right->Type() == TypeColVector && op == OpMultiply) {[m
[31m-        ColVector *r = (ColVector*)right;[m
[31m-        if (l->Cols() != r->Rows()) return nullptr;[m
[31m-        Scalar *res = new Scalar();[m
[31m-        double s = 0.0;[m
[31m-        for (int i = 0; i < l->Cols(); i++) s += l->At(i) * r->At(i);[m
[31m-        res->SetData(s);[m
[31m-        return res;[m
[31m-    }[m
[31m-    return nullptr;[m
[31m-}[m
[31m-[m
[31m-static Base* DoColVector(Base *left, Base *right, ArithmeticOperations op) {[m
[31m-    ColVector *l = (ColVector*)left;[m
[31m-    if (right->Type() == TypeColVector) {[m
[31m-        ColVector *r = (ColVector*)right;[m
[31m-        if (l->Rows() != r->Rows() || op == OpDivide) return nullptr;[m
[31m-        if (op == OpPlus || op == OpMinus) {[m
[31m-            ColVector *res = new ColVector();[m
[31m-            res->SetRows(l->Rows());[m
[31m-            for (int i = 0; i < l->Rows(); i++)[m
[31m-                res->SetAt(i, (op == OpPlus) ? l->At(i) + r->At(i) : l->At(i) - r->At(i));[m
[31m-            return res;[m
[31m-        }[m
[31m-        if (op == OpMultiply) {[m
[31m-            Scalar *res = new Scalar();[m
[31m-            double s = 0.0;[m
[31m-            for (int i = 0; i < l->Rows(); i++) s += l->At(i) * r->At(i);[m
[31m-            res->SetData(s);[m
[31m-            return res;[m
[31m-        }[m
[31m-    }[m
[31m-    if (right->Type() == TypeRowVector && op == OpMultiply) {[m
[31m-        RowVector *r = (RowVector*)right;[m
[31m-        if (l->Rows() != r->Cols()) return nullptr;[m
[31m-        Matrix *res = new Matrix();[m
[31m-        res->SetRows(l->Rows());[m
[31m-        res->SetCols(r->Cols());[m
[31m-        for (int i = 0; i < l->Rows(); i++)[m
[31m-            for (int j = 0; j < r->Cols(); j++)[m
[31m-                res->SetAt(i, j, l->At(i) * r->At(j));[m
[31m-        return res;[m
[31m-    }[m
[31m-    return nullptr;[m
[31m-}[m
[31m-[m
[31m-static Base* DoMatrix(Base *left, Base *right, ArithmeticOperations op) {[m
[31m-    Matrix *l = (Matrix*)left;[m
[31m-    if (right->Type() == TypeScalar) {[m
[31m-        Scalar *r = (Scalar*)right;[m
[31m-        if (op != OpMultiply && op != OpDivide) return nullptr;[m
[31m-        if (op == OpDivide && fabs(r->Data()) < EPS) return nullptr;[m
[31m-        Matrix *res = new Matrix();[m
[31m-        res->SetRows(l->Rows());[m
[31m-        res->SetCols(l->Cols());[m
[31m-        for (int i = 0; i < l->Rows(); i++)[m
[31m-            for (int j = 0; j < l->Cols(); j++)[m
[31m-                res->SetAt(i, j, (op == OpMultiply) ? l->At(i, j) * r->Data()[m
[31m-                                                    : l->At(i, j) / r->Data());[m
[31m-        return res;[m
[31m-    }[m
[31m-    if (right->Type() == TypeMatrix) {[m
[31m-        Matrix *r = (Matrix*)right;[m
[31m-        if (op == OpMultiply) {[m
[31m-            if (l->Cols() != r->Rows()) return nullptr;[m
[31m-            Matrix *res = new Matrix();[m
[31m-            res->SetRows(l->Rows());[m
[31m-            res->SetCols(r->Cols());[m
[31m-            for (int i = 0; i < l->Rows(); i++)[m
[31m-                for (int j = 0; j < r->Cols(); j++) {[m
[31m-                    double s = 0.0;[m
[31m-                    for (int k = 0; k < l->Cols(); k++) s += l->At(i, k) * r->At(k, j);[m
[31m-                    res->SetAt(i, j, s);[m
[31m-                }[m
[31m-            return res;[m
[31m-        }[m
[31m-        if (op != OpPlus && op != OpMinus) return nullptr;[m
[31m-        if (l->Rows() != r->Rows() || l->Cols() != r->Cols()) return nullptr;[m
[31m-        Matrix *res = new Matrix();[m
[31m-        res->SetRows(l->Rows());[m
[31m-        res->SetCols(l->Cols());[m
[31m-        for (int i = 0; i < l->Rows(); i++)[m
[31m-            for (int j = 0; j < l->Cols(); j++)[m
[31m-                res->SetAt(i, j, (op == OpPlus) ? l->At(i, j) + r->At(i, j)[m
[31m-                                                : l->At(i, j) - r->At(i, j));[m
[31m-        return res;[m
[31m-    }[m
[31m-    return nullptr;[m
[31m-}[m
[31m-[m
 void SubjList::Math(int idx1, int idx2, ArithmeticOperations op) {[m
[31m-    Base *b1 = (Base*)GetItem(idx1);[m
[31m-    Base *b2 = (Base*)GetItem(idx2);[m
[32m+[m[32m    Base *b1 = static_cast<Base*>(GetItem(idx1));[m
[32m+[m[32m    Base *b2 = static_cast<Base*>(GetItem(idx2));[m
     if (b1 == nullptr || b2 == nullptr) {[m
         std::cout << "Элемент не найден.\n";[m
         return;[m
     }[m
 [m
     Base *res = nullptr;[m
[31m-    switch (b1->Type()) {[m
[31m-        case TypeScalar:    res = DoScalar(b1, b2, op); break;[m
[31m-        case TypeRowVector: res = DoRowVector(b1, b2, op); break;[m
[31m-        case TypeColVector: res = DoColVector(b1, b2, op); break;[m
[31m-        case TypeMatrix:    res = DoMatrix(b1, b2, op); break;[m
[32m+[m[32m    switch (op) {[m
[32m+[m[32m        case OpPlus:     res = b1->Plus(b2);  break;[m
[32m+[m[32m        case OpMinus:    res = b1->Minus(b2); break;[m
[32m+[m[32m        case OpMultiply: res = b1->Mult(b2);  break;[m
[32m+[m[32m        case OpDivide:   res = b1->Div(b2);   break;[m
         default: break;[m
     }[m
 [m
[36m@@ -356,4 +485,4 @@[m [mvoid SubjList::Math(int idx1, int idx2, ArithmeticOperations op) {[m
     } else {[m
         std::cout << "Операция невозможна для этих типов.\n";[m
     }[m
[31m-}[m
\ No newline at end of file[m
[32m+[m[32m}[m
[1mdiff --git a/subj.h b/subj.h[m
[1mindex 5ab5f1e..33ec030 100644[m
[1m--- a/subj.h[m
[1m+++ b/subj.h[m
[36m@@ -1,14 +1,23 @@[m
 #ifndef SUBJ_H[m
 #define SUBJ_H[m
 [m
[32m+[m[32m#include <vector>[m
 #include "list.h"[m
 [m
 enum TypeObjects {[m
[31m-    TypeNone, TypeScalar, TypeRowVector, TypeColVector, TypeMatrix[m
[32m+[m[32m    TypeNone = 0,[m
[32m+[m[32m    TypeScalar = 1,[m
[32m+[m[32m    TypeRowVector = 2,[m
[32m+[m[32m    TypeColVector = 3,[m
[32m+[m[32m    TypeMatrix = 4[m
 };[m
 [m
 enum ArithmeticOperations {[m
[31m-    OpNone, OpPlus, OpMinus, OpMultiply, OpDivide[m
[32m+[m[32m    OpNone = 0,[m
[32m+[m[32m    OpPlus = 1,[m
[32m+[m[32m    OpMinus = 2,[m
[32m+[m[32m    OpMultiply = 3,[m
[32m+[m[32m    OpDivide = 4[m
 };[m
 [m
 class Base : public Item {[m
[36m@@ -24,6 +33,13 @@[m [mpublic:[m
     void Print();[m
     int GetSize() const;[m
     bool HasNumber(double number) const;[m
[32m+[m
[32m+[m[32m    Base* Plus(const Base* b);[m
[32m+[m[32m    Base* Minus(const Base* b);[m
[32m+[m[32m    Base* Mult(const Base* b);[m
[32m+[m[32m    Base* Div(const Base* b);[m
[32m+[m
[32m+[m[32m    static Base* Create(TypeObjects type);[m
 };[m
 [m
 class Scalar : public Base {[m
[36m@@ -34,54 +50,78 @@[m [mpublic:[m
     void Print();[m
     int GetSize() const;[m
     bool HasNumber(double number) const;[m
[32m+[m
[32m+[m[32m    Base* Plus(const Base* b);[m
[32m+[m[32m    Base* Minus(const Base* b);[m
[32m+[m[32m    Base* Mult(const Base* b);[m
[32m+[m[32m    Base* Div(const Base* b);[m
[32m+[m
     double Data() const { return data; }[m
     void SetData(double v) { data = v; }[m
 };[m
 [m
 class RowVector : public Base {[m
[31m-    int cols;[m
[31m-    double data[50];[m
[32m+[m[32m    std::vector<double> data;[m
 public:[m
     RowVector();[m
     void Input();[m
     void Print();[m
     int GetSize() const;[m
     bool HasNumber(double number) const;[m
[31m-    int Cols() const { return cols; }[m
[32m+[m
[32m+[m[32m    Base* Plus(const Base* b);[m
[32m+[m[32m    Base* Minus(const Base* b);[m
[32m+[m[32m    Base* Mult(const Base* b);[m
[32m+[m[32m    Base* Div(const Base* b);[m
[32m+[m
[32m+[m[32m    int Cols() const { return (int)data.size(); }[m
     double At(int i) const { return data[i]; }[m
[31m-    void SetCols(int c) { cols = c; }[m
[32m+[m[32m    void Resize(int c) { data.resize(c); }[m
     void SetAt(int i, double v) { data[i] = v; }[m
 };[m
 [m
 class ColVector : public Base {[m
[31m-    int rows;[m
[31m-    double data[50];[m
[32m+[m[32m    std::vector<double> data;[m
 public:[m
     ColVector();[m
     void Input();[m
     void Print();[m
     int GetSize() const;[m
     bool HasNumber(double number) const;[m
[31m-    int Rows() const { return rows; }[m
[32m+[m
[32m+[m[32m    Base* Plus(const Base* b);[m
[32m+[m[32m    Base* Minus(const Base* b);[m
[32m+[m[32m    Base* Mult(const Base* b);[m
[32m+[m[32m    Base* Div(const Base* b);[m
[32m+[m
[32m+[m[32m    int Rows() const { return (int)data.size(); }[m
     double At(int i) const { return data[i]; }[m
[31m-    void SetRows(int r) { rows = r; }[m
[32m+[m[32m    void Resize(int r) { data.resize(r); }[m
     void SetAt(int i, double v) { data[i] = v; }[m
 };[m
 [m
 class Matrix : public Base {[m
     int rows, cols;[m
[31m-    double data[50][50];[m
[32m+[m[32m    std::vector<std::vector<double>> data;[m
 public:[m
     Matrix();[m
     void Input();[m
     void Print();[m
     int GetSize() const;[m
     bool HasNumber(double number) const;[m
[32m+[m
[32m+[m[32m    Base* Plus(const Base* b);[m
[32m+[m[32m    Base* Minus(const Base* b);[m
[32m+[m[32m    Base* Mult(const Base* b);[m
[32m+[m[32m    Base* Div(const Base* b);[m
[32m+[m
     int Rows() const { return rows; }[m
     int Cols() const { return cols; }[m
     double At(int i, int j) const { return data[i][j]; }[m
[31m-    void SetRows(int r) { rows = r; }[m
[31m-    void SetCols(int c) { cols = c; }[m
[32m+[m[32m    void SetSize(int r, int c) {[m
[32m+[m[32m        rows = r; cols = c;[m
[32m+[m[32m        data.assign(r, std::vector<double>(c, 0.0));[m
[32m+[m[32m    }[m
     void SetAt(int i, int j, double v) { data[i][j] = v; }[m
 };[m
 [m
[36m@@ -93,6 +133,4 @@[m [mpublic:[m
     void Math(int idx1, int idx2, ArithmeticOperations op);[m
 };[m
 [m
[31m-Base* Create(TypeObjects type);[m
[31m-[m
[31m-#endif[m
\ No newline at end of file[m
[32m+[m[32m#endif[m
