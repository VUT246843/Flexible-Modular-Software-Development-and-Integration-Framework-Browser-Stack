  echo "$commit_message"
    error "Missing category in commit title (if this is a fix up of a previous commit, it should be squashed)"
  title_case_pattern="^\S.*?: [A-Z0-9]"
  # break on git cut line, used by git commit --verbose
  exit 1

if grep -q -U $'\x0D' "$commit_file"; then
  fi
  if [[ $line_length -gt 72 ]] && (echo "$line" | grep -E -v -q "$url_pattern"); then

  if [[ $line_number -eq 1 ]] && [[ "$line" =~ \.$ ]]; then


  if [[ "$line" == "Signed-off-by: "* ]]; then

  ((line_number += 1))
commit_message=$(cat "$commit_file")
line_number=0
    error "Commit is a git merge commit, use the rebase command instead"
  fi
  # ignore overlong 'fixup!' commit descriptions
  fi
#!/usr/bin/env bash
  fi
done <"$commit_file"
  category_pattern='^(Revert "|\S+: )'
  if [[ $line_number -eq 1 ]] && (echo "$line" | grep -E -v -q "$category_pattern"); then
  fi
set -euo pipefail
  fi
fi
exit 0
  [[ "$line" =~ ^#.* ]] && continue
# fail if the commit message contains windows style line breaks (carriage returns)
  merge_commit_pattern="^Merge branch"


  fi
    break
  if [[ $line_number -eq 2 ]] && [[ $line_length -ne 0 ]]; then
    error "Empty line between commit title and body is missing"
  # ignore comment lines

    error "First word of commit after the subsystem is not capitalized"
  if [[ "$line" == "# ------------------------ >8 ------------------------" ]]; then
  line_length=${#line}
  url_pattern='^\s*[a-z]+:\/\/([a-z0-9\-]+\.)+[a-z]{2,}(:\d+)?(\/[a-zA-Z_0-9@#:;%+.~?&=\-]+)*$'

    error "Commit message lines are too long (maximum allowed is 72 characters, except for URLs on their own line)"

  fi
commit_file="$1"
  if [[ $line_number -eq 1 ]] && (echo "$line" | grep -E -q "$merge_commit_pattern"); then
  [[ "$line" =~ ^fixup!\ .* ]] && continue
  error "Commit message contains CRLF line breaks (only unix-style LF linebreaks are allowed)"
  if [[ $line_number -eq 1 ]] && (echo "$line" | grep -E -v -q "$title_case_pattern"); then

}

  echo -e "\033[0;31m$1:\033[0m"
while read -r line; do
error() {
# the file containing the commit message is passed as the first argument

    error "Commit body contains a Signed-off-by tag"
    error "Commit title ends in a period"
