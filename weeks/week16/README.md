# Week 16：狀態更新與流程模擬

## 今天的內容

先列出程式需要保留的狀態，再依照事件順序更新。同一操作套用在不同狀態可能產生不同結果；先用表格追蹤幾步，再寫成程式。

## 課堂 40／40 分鐘

前 40 分鐘挑戰 [2020/07 APCS 歷屆題「購物車」](problems/apcs/README.md)，練習逐筆更新與重設每位顧客的狀態；後 40 分鐘在自己的 `portfolio` repo 先用行內 `style` 修改顏色與字體，再練習 `class` 與獨立 CSS 檔，調整 `padding` 和 `margin`。

課後練習請做下方「本週回家練習」的三題，依序完成；其他題目可自行選做。

## 題目

### 本週回家練習

| 題目 | 難度 |
|---|---|
| [02 儲量異動](problems/basic/02-stockChanges/README.md) | 基礎 |
| [03 簽到與撤銷](problems/basic/03-attendanceChanges/README.md) | 基礎 |
| [05 電梯樓層紀錄](problems/advanced/05-elevatorLog/README.md) | 進階 |

每題的 `main.cpp` 留空，請自行撰寫完整程式。

### 其他題目（選做）

| 題目 | 難度 |
|---|---|
| [01 庫位交換與查詢](problems/basic/01-binOperations/README.md) | 基礎 |
| [04 數字操作紀錄](problems/advanced/04-numberOperations/README.md) | 進階 |

## 操作與測試

在 VS Code 開啟題目資料夾，閱讀 README 後完成程式。空白 main.cpp 尚不能編譯，要先寫出程式入口。修改後重新編譯，用範例核對結果，再試零、最小值或邊界情況；不要額外輸出「請輸入」等提示文字。

範例中的空格與空行都是輸入輸出的一部分。題目寫「直到輸入結束」時，Windows 終端機可在新行按 Ctrl+Z 再按 Enter；WSL／Linux 可在空行按 Ctrl+D。這些按鍵不屬於輸入資料。

下課前確認程式已儲存；要保留的進度請 commit 並 push 到自己的 GitHub repo。
