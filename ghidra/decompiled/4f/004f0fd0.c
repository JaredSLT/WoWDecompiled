
void __fastcall FormatInterfaceIconsPath(undefined4 param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = InterfaceIcon_FindHashNode();
  if ((iVar1 != 0) && (iVar1 + 100 != 0)) {
    SStr_PrintfVaStack(param_2,param_3,&DAT_0082e424,PTR_s_Interface_Icons__0084c988,iVar1 + 100);
  }
  return;
}

