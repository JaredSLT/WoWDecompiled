
int __fastcall CID_InitHeaderDict_Store134(int param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  Zero24Dwords();
  iVar1 = CID_ReadHeader_StartData(*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x88));
  if (iVar1 == 0) {
    iVar1 = CID_ParseDict_CIDFontName(local_1c,local_18);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x134) = local_14;
      iVar1 = T1_DecryptCharstringSpans_Seed10ea();
    }
  }
  thunk_FT_ReleaseFrame48_ThenCall18();
  return iVar1;
}

