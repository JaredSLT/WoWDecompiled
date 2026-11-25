
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CLightList_InitStaticHeadsAndDrain(void)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  InitList_ZeroHead_SelfLinkOdd();
  _DAT_00c2a670 = 0xdddddddd;
  _DAT_00c2a674 = &DAT_00c2a674;
  DAT_00c2a678 = 0xc2a675;
  _DAT_00c2a680 = 0;
  DAT_00c2a684 = 0;
  DAT_00c2a688 = 0;
  _DAT_00c2a68c = 0;
  DAT_00c2a66c = &PTR_FUN_0080a834;
  _DAT_00c2a67c = 0;
  RetargetListBase_ResetSelfLink(0xc);
  DAT_00c2a698 = &DAT_00c2a698;
  DAT_00c2a690 = 0xffffffff;
  DAT_00c2a694 = -0x22222223;
  DAT_00c2a69c = 0xc2a699;
  DAT_00c2a66c = &PTR_FUN_0080a824;
  uVar2 = 0xc2a699;
  while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
    piVar1 = (int *)(DAT_00c2a694 + uVar2);
    if (*piVar1 != 0) {
      piVar3 = (int *)CLightList_LinkNextOrMasked(0xffffffff);
      *piVar3 = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
      uVar2 = DAT_00c2a69c;
    }
  }
  DAT_00c2a69c = 0xc2a699;
  DAT_00c2a694 = 4;
  DAT_00c2a698 = &DAT_00c2a698;
  return;
}

