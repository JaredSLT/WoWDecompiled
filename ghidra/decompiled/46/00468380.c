
undefined4 __fastcall ObjectMgr_WalkChainAcUntilVisitor0(code *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(DAT_00b41414 + 0xac);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  for (; ((uVar2 & 1) == 0 && (uVar2 != 0));
      uVar2 = *(uint *)(*(int *)(DAT_00b41414 + 0xa4) + uVar2 + 4)) {
    iVar1 = (*param_1)(*(undefined4 *)(uVar2 + 0x30),*(undefined4 *)(uVar2 + 0x34));
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}

