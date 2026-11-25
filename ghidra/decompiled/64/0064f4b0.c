
void __fastcall SCmd_ReportSyntaxError(code *param_1,int param_2,undefined4 param_3)

{
  UINT uID;
  HINSTANCE hInstance;
  char *pcVar1;
  int iVar2;
  CHAR *lpBuffer;
  int cchBufferMax;
  char local_210 [256];
  CHAR local_110 [256];
  int local_10;
  undefined4 local_c;
  char *local_8;
  
  if (param_2 == 0x6e) {
    iVar2 = 2;
    uID = 0x5203;
  }
  else if (param_2 == -0x7aefff9b) {
    iVar2 = 0;
    uID = 0x5201;
  }
  else {
    if (param_2 != -0x7aefff93) {
      return;
    }
    iVar2 = 1;
    uID = 0x5202;
  }
  cchBufferMax = 0x100;
  lpBuffer = local_110;
  local_110[0] = '\0';
  hInstance = (HINSTANCE)Import_GetModuleHandleA();
  LoadStringA(hInstance,uID,lpBuffer,cchBufferMax);
  if (local_110[0] == '\0') {
    SStr_CopyCapped(local_110,*(undefined4 *)(&UNK_0080e634 + iVar2 * 4),0x100);
  }
  pcVar1 = _strstr(local_110,&DAT_0082e280);
  if (pcVar1 == (char *)0x0) {
    SStr_CopyCapped(local_210,local_110,0x100);
  }
  else {
    wsprintfA(local_210,local_110,param_3);
  }
  if (local_210[0] != '\0') {
    SStr_AppendCapped(local_210,&DAT_00835144,0x100);
  }
  SErr_SetCachedError(param_2);
  local_8 = local_210;
  local_c = param_3;
  local_10 = param_2;
  (*param_1)(&local_10);
  return;
}

