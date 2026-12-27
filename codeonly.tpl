${comment.start}
${comment.line} @lc app=${app} id=${fid} lang=${lang}
${comment.line}
${comment.line} [${fid}] ${name}
${comment.end}
${lang === 'cpp' ? '\n#include <bits/stdc++.h>\n#include "lc_utils.h"\n\nusing namespace std;\n\n' : ''}${comment.singleLine} @lc code=start
${code}
${comment.singleLine} @lc code=end
${lang === 'c' ? '\nint main()\n\x7b\n    // 测试代码\n    return 0;\n\x7d' : lang === 'cpp' ? '\nint main()\n\x7b\n    system("chcp 65001 > nul");\n    ios::sync_with_stdio(false);\n    cin.tie(nullptr);\n\n    Solution sol;\n\n    // 测试代码\n\n    return 0;\n\x7d' : lang === 'python3' ? '\ndef main() -> int:\n    sol = Solution()\n    # 测试代码\n    return 0\n\n\nif __name__ == "__main__":\n    raise SystemExit(main())' : ''}
