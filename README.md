# k58ktp_baitap1
nội dung bài tập 1

TÌM HIỂU CÁC PHƯƠNG PHÁP MÃ HOÁ CỔ ĐIỂN

BÀI TẬP MÔN: An toàn và bảo mật thông tin

BÀI TẬP 1:

TÌM HIỂU CÁC PHƯƠNG PHÁP MÃ HOÁ CỔ ĐIỂN

Caesar

Affine

Hoán vị

Vigenère

Playfair

Với mỗi phương pháp, hãy tìm hiểu:

Tên gọi

Thuật toán mã hoá, thuật toán giải mã

Không gian khóa

Cách phá mã (mà không cần khoá)

Cài đặt thuật toán mã hoá và giải mã bằng code C++ và bằng html+css+javascript



CAESAR CIPHER ( MÃ CAESAR)

Tên gọi

Caesar cipher (mã của Julius Caesar) — dịch ký tự theo một dịch chuyển cố định.

Thuật toán mã hoá / giải mã

Key: k (số nguyên, 0..25)

Mã hoá: C = (P + k) mod 26

Giải mã: P = (C − k mod 26) (P, C = chỉ số 0..25 của chữ A..Z)

Không gian khóa

26 (thực tế 25 khác nhau nếu xem k=0 là khóa "không dịch").

Cách phá (không cần khóa)

Brute force: thử tất cả 26 dịch chuyển. Nếu văn bản dài: tấn công tần suất (frequency analysis) — so sánh tần suất chữ trong bản mã với phân bố tiếng Anh.

KẾT QUẢ
C++
<img width="1095" height="631" alt="Screenshot 2025-09-28 113038" src="https://github.com/user-attachments/assets/fd2d68cd-4523-481b-8284-291829c4deef" />

HTML


<img width="1909" height="1075" alt="Screenshot 2025-09-28 224640" src="https://github.com/user-attachments/assets/97b9885c-6271-4fcd-a5f4-8da4269673d0" />


<img width="1920" height="1080" alt="Screenshot 2025-09-28 224650" src="https://github.com/user-attachments/assets/5e911f87-3e2f-4459-90c4-84a1fe787ffa" />


AFFINE CIPHER

Tên gọi

Affine cipher — hàm affine trên modulo 26: E(x) = (a*x + b) mod 26

Thuật toán mã hoá / giải mã

Khóa: (a, b) với 0 ≤ b ≤ 25, 0 ≤ a ≤ 25 và gcd(a,26)=1 (a phải nghịch đảo modulo 26)

Mã hoá: C = (a*P + b) mod 26

Giải mã: P = a^{-1} * (C − b) mod 26, trong đó a^{-1} là nghịch đảo của a modulo 26

Không gian khóa

Số a khả dĩ là φ(26)=12 (các a nguyên tố với 26); b có 26 giá trị → 12 * 26 = 312 khóa.

Cách phá (không cần khóa)

Brute force trên 312 khóa — nhanh.

Nếu văn bản dài: phân tích tần suất, đoán ánh xạ của hai chữ thường gặp (E,T) → suy ra a,b.

KẾT QUẢ

C++

<img width="1094" height="640" alt="Screenshot 2025-09-28 112901" src="https://github.com/user-attachments/assets/61987c51-86b9-4ada-aec9-3d2275cc594d" />

HTML


<img width="1785" height="1059" alt="Screenshot 2025-09-28 224259" src="https://github.com/user-attachments/assets/b3d81670-6fb5-4fea-862e-9f5aea50ca62" />



<img width="1864" height="1073" alt="Screenshot 2025-09-28 224330" src="https://github.com/user-attachments/assets/fe09c4b8-5142-45fe-87c0-a46e0f4d3e48" />


HOÁN VỊ - PERMUTATION/ COLUMNAR TRANSPOSTION ( MÃ HÓA VỊ CỘT)

Columnar Transposition (một dạng hoán vị phổ biến: sắp xếp theo key cột), và một dạng đơn giản là hoán vị vị trí cố định.

Tên gọi

Columnar Transposition (mã hoán vị cột)

Thuật toán mã hoá / giải mã (columnar)

Key: từ khoá ký tự (ex: "SECRET"), ta gán thứ tự số dựa trên thứ tự chữ: S(5) E(2) C(1) R(4) E(3) T(6) — nếu trùng chữ xử lý thứ tự từ trái.

Mã hoá:

Viết plaintext theo hàng vào ma trận có số cột = length(key). Nếu thiếu thì padding (ví dụ 'X').

Đọc cột theo thứ tự index tăng dần (theo thứ tự chữ của key). Nối các cột → ciphertext.

Giải mã:

Biết số hàng = ceil(len(cipher)/cols). Tạo ma trận rỗng, biết thứ tự cột nên cắt ciphertext theo độ dài từng cột rồi điền xuống từng cột theo thứ tự sắp xếp rồi đọc theo hàng.

Không gian khóa

Số hoán vị của n ký tự = n! (n = độ dài key). Nhưng vì key thường là một từ, không gian thực dụng < n!.

Cách phá (không cần khóa)

Nếu biết plaintext bao gồm từ ngữ tự nhiên, dùng phân tích cấu trúc: tìm số cột hợp lý (thử nhiều n) và kiểm tra độ giống tiếng (dictionary scoring).

Kết hợp brute force trên hoán vị nhỏ; hoặc sử dụng tần suất bigram/trigram để đánh giá khả năng plaintext.

KẾT QUẢ

C++

<img width="1102" height="637" alt="Screenshot 2025-09-28 113458" src="https://github.com/user-attachments/assets/7714b50c-13c0-4b19-8674-d491eedafad9" />

HTML

<img width="1917" height="1073" alt="Screenshot 2025-09-28 225000" src="https://github.com/user-attachments/assets/b6b9ad35-085b-4b76-87c4-e3294757f69b" />


<img width="1920" height="1080" alt="Screenshot 2025-09-28 225017" src="https://github.com/user-attachments/assets/586f0e89-8c3b-4fcf-ab19-3533ec9b575c" />


VIGENÈRE CIPHER

Tên gọi

Vigenère cipher — một cipher dạng polyalphabetic, dùng key chữ để thay đổi dịch chuyển theo từng vị trí.

Thuật toán mã hoá / giải mã

Key: chuỗi ký tự K (length m)

Với plaintext P[i], key ký tự K[i mod m] tương ứng k_i = index(K[i]) (0..25)

Mã hoá: C[i] = (P[i] + k_i) mod 26

Giải mã: P[i] = (C[i] − k_i) mod 26

Không gian khóa

Nếu key độ dài ≤ L và mỗi vị trí 26 khả năng → rất lớn; nhưng thực tế key là từ nên không gian hẹp hơn.

Cách phá (không cần khóa)

Kasiski examination (tìm khoảng cách giữa các chuỗi lặp trong ciphertext để đo chiều dài key).

Friedman test (đánh giá chỉ số trùng lặp để ước lượng key length).

Sau khi biết key length m, tách ciphertext thành m chuỗi và dùng frequency analysis trên mỗi chuỗi (vì mỗi chuỗi thực chất là Caesar cipher). Sau đó thu được key.

KẾT QUẢ

C++

<img width="1078" height="640" alt="Screenshot 2025-09-28 115531" src="https://github.com/user-attachments/assets/0b147f1a-8f5f-4149-8ce6-ffe612e62a6a" />

HTML
<img width="1920" height="1030" alt="Screenshot 2025-09-28 225317" src="https://github.com/user-attachments/assets/d06d3d4c-263b-4cfd-b2c2-200866813474" />



<img width="1905" height="957" alt="Screenshot 2025-09-28 225328" src="https://github.com/user-attachments/assets/c75969e8-d0d7-4ad7-b5f0-5d55afa43f68" />


PLAYFAIR CIPHER

Tên gọi

Playfair cipher (sử dụng bảng 5×5) — mã hoá theo cặp chữ (digraphs).

Luật chính / Chuẩn bị

Tạo bảng 5×5 từ key phrase: viết các chữ cái của key theo thứ tự, bỏ chữ trùng; sau đó ghi các chữ cái còn lại (I/J chung nếu dùng 25 ô).

Chia plaintext thành digraphs (cặp):

Chỉ dùng chữ cái (A..Z), hợp nhất I/J.

Nếu hai ký tự trong 1 cặp giống nhau thì chèn ký tự pad (thường 'X') giữa chúng và tiếp tục.

Nếu cuối cùng còn 1 ký tự lẻ thì thêm 'X' để lấp.

Mã hoá theo các luật:

Nếu hai chữ nằm cùng hàng: thay mỗi chữ bằng chữ bên phải nó (vòng).

Nếu cùng cột: thay bằng chữ phía dưới nó.

Nếu tạo thành hình chữ nhật: mỗi chữ thay bằng chữ cùng hàng nhưng ở cột của chữ kia (nằm cùng hàng với mình, cột lấy của chữ kia). *Giải mã: tương tự nhưng chuyển trái / lên thay vì phải / xuống.

Không gian khóa

Keyspace tương ứng với mọi chuỗi sắp xếp chữ => khoảng 25! (rất lớn), nhưng thực tế key phrases giới hạn.

Cách phá (không cần khóa)

Tấn công thống kê digraphs (bigrams) — Playfair phá cấu trúc tần suất digraphs, dùng thuật toán tối ưu (simulated annealing, hill-climbing) + scoring (log-likelihood dựa trên ngữ liệu).

Với ciphertext dài, các kỹ thuật heuristic có thể phục hồi bảng.

KẾT QUẢ


C++

<img width="1104" height="641" alt="Screenshot 2025-09-28 121117" src="https://github.com/user-attachments/assets/adf408e8-fa95-4bde-b098-bb4b9f049b1b" />

HTML

<img width="1920" height="1080" alt="Screenshot 2025-09-28 224836" src="https://github.com/user-attachments/assets/7c020fd5-fd21-43eb-8ab9-dbf778a73d54" />

<img width="1920" height="1080" alt="Screenshot 2025-09-28 224846" src="https://github.com/user-attachments/assets/4b7545f6-7bef-4bee-a7e1-faf3131d9b60" />







