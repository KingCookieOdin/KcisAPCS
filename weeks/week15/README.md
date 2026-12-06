# Week 15：方格地圖與位置計算

## 今天的內容

把座標原點、左右上下與資料索引分開理解。查看鄰格前先檢查邊界；比較距離時可比較平方距離。同一目標被多個來源涵蓋時，要避免重複計數。

「三維向量計算」的向量是數學中的三個座標值，不是 C++ 的 `vector` 容器。

## 課堂 40／40 分鐘

前 40 分鐘挑戰 [2022/10 APCS 歷屆題「巴士站牌」](problems/apcs/README.md)，練習相鄰站點的曼哈頓距離與最大、最小值；後 40 分鐘使用 Portfolio 範本建立自己的 repo，練習 HTML 標題、段落、清單與連結，寫好個人介紹並在瀏覽器預覽。

課後練習請做下方「本週回家練習」的三題，依序完成；其他題目可自行選做。

## 題目

### 本週回家練習

| 題目 | 難度 |
|---|---|
| [03 格點鄰居統計](problems/basic/03-neighborCount/README.md) | 基礎 |
| [04 邊界已使用格](problems/basic/04-boundaryUsedCells/README.md) | 基礎 |
| [07 指定位置的涵蓋格數](problems/advanced/07-sensorCoverageAtPoint/README.md) | 進階 |

每題的 `main.cpp` 留空，請自行撰寫完整程式。

### 其他題目（選做）

| 題目 | 難度 |
|---|---|
| [01 最遠測站](problems/basic/01-farthestStation/README.md) | 基礎 |
| [02 相對位置與區域面積](problems/basic/02-relativePosition/README.md) | 基礎 |
| [05 三維向量計算](problems/advanced/05-vectorMeasures/README.md) | 進階 |
| [06 格點感測覆蓋](problems/advanced/06-sensorCoverage/README.md) | 進階 |

## 操作與測試

在 VS Code 開啟題目資料夾，閱讀 README 後完成程式。空白 main.cpp 尚不能編譯，要先寫出程式入口。修改後重新編譯，用範例核對結果，再試零、最小值或邊界情況；不要額外輸出「請輸入」等提示文字。

範例中的空格與空行都是輸入輸出的一部分。題目寫「直到輸入結束」時，Windows 終端機可在新行按 Ctrl+Z 再按 Enter；WSL／Linux 可在空行按 Ctrl+D。這些按鍵不屬於輸入資料。

下課前確認程式已儲存；要保留的進度請 commit 並 push 到自己的 GitHub repo。
