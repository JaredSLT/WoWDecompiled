
void HttpUrl_OpenIfBlizzardHost(void)

{
  int iVar1;
  
  iVar1 = HttpUrl_MatchBlizzardHost();
  if (iVar1 != 0) {
    ShellOpenUrlOrTempHtml();
    return;
  }
  return;
}

