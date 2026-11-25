
bool Login_DownloadNameCharKept(undefined1 param_1,char param_2)

{
  switch(param_1) {
  case 0x20:
  case 0x2e:
    return param_2 == '\0';
  default:
    return true;
  case 0x22:
  case 0x2a:
  case 0x2f:
  case 0x3a:
  case 0x3c:
  case 0x3e:
  case 0x3f:
  case 0x5c:
  case 0x7c:
    return false;
  }
}

