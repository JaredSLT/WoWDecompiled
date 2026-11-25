
/* re-data.md: size stated next to this address */

void __fastcall Md5_FinalizeCopyThenZeroCtx(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  
  CopyDwordGroupsByCount(8);
  uVar1 = (uint)param_2[4] >> 3 & 0x3f;
  iVar2 = 0x38;
  if (0x37 < uVar1) {
    iVar2 = 0x78;
  }
  Md5_Update(iVar2 - uVar1);
  Md5_Update(8);
  CopyDwordGroupsByCount(0x10);
  for (iVar2 = 0x16; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_2 = 0;
    param_2 = param_2 + 1;
  }
  return;
}

