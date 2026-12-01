# 仅用于本地解码自己抓到的 base64 内容，无攻击性
import base64, sys
s = input().strip()
print(base64.b64decode(s).decode('utf-8', 'ignore'))

