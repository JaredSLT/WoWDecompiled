
void __fastcall CGxDevice_LoadDeclRow10(undefined4 param_1,int param_2)

{
  thunk_CGxDevice_StoreDeclRecordsDirty(*(undefined4 *)(&DAT_00809c04 + param_2 * 0x10));
  thunk_CGxDevice_MergeMaskInvalidateDecl();
  CGxDevice_StoreDeclIndexFromTable(param_1,param_2);
  return;
}

