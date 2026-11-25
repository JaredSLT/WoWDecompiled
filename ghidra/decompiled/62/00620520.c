
void __fastcall CEffect_UnlinkM2ThenFinish(int *param_1)

{
  int iVar1;
  
  iVar1 = thunk_ServerLink_TruncTickOrTsc();
  if ((iVar1 != param_1[0x15] && -1 < iVar1 - param_1[0x15]) && (*param_1 != 0)) {
    M2Model_LinkOrUnlinkAt44(1);
    M2Model_StoreField1d8Or50((uint)~param_1[0xb] >> 8 & 1);
    param_1[0x15] = 0;
  }
  if (param_1[0x16] != 0) {
    iVar1 = thunk_ServerLink_TruncTickOrTsc();
    if (iVar1 != param_1[0x16] && -1 < iVar1 - param_1[0x16]) {
      CEffect_Finish();
    }
  }
  return;
}

