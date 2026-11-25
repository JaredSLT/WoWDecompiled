
void __fastcall SReg_AppendKeyAfterCompany(undefined4 param_1,uint param_2,undefined1 *param_3,undefined4 param_4)

{
  *param_3 = 0;
  if ((param_2 & 0x10) == 0) {
    SReg_AppendCompanyPath(param_2,param_3,param_4);
  }
  SStr_AppendCapped(param_3,param_1,param_4);
  return;
}

