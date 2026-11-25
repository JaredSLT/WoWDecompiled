
void SErr_DebugUnreleasedHandle(undefined4 param_1,char *param_2)

{
  CHAR local_1cc [200];
  undefined1 local_104 [256];
  
  if (DAT_00c53ee0 == 0) {
    DAT_00c53ee0 = 1;
    SReg_LoadDwordOrParseSz(s_Internal_00833310,s_Debug_Memory_0086644c,0,&DAT_00c53ee4);
  }
  if (DAT_00c53ee4 != 0) {
    if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
      SStr_PrintfVaStack(local_104,0x100,&DAT_0082e280,param_1);
    }
    else {
      SStr_PrintfVaStack(local_104,0x100,s__s___s__008468b0,param_1,param_2);
    }
    if (DAT_00c53ef8 == 0) {
      Error_ShowCrashDialog(0x8510007f,local_104,0xfffffffd,0,1,1);
      return;
    }
    SStr_PrintfVaStack(local_1cc,200,s_Storm_Error___handle_never_relea_00866420,local_104);
    OutputDebugStringA(local_1cc);
  }
  return;
}

