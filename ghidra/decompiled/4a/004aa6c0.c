
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Player_C_OnBattlefieldList(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined1 local_14 [12];
  uint local_8;
  
  TheEightByteReader(&DAT_00b6ebb0);
  CDataStore_ReadU32(&DAT_00b6eba4);
  TheByteReader((int)&param_2 + 3);
  if ((((DAT_00b6eba4 < 0) || (DAT_00c0daac < DAT_00b6eba4)) ||
      (iVar2 = *(int *)(DAT_00c0daa8 + DAT_00b6eba4 * 4), iVar2 == 0)) ||
     (*(int *)(iVar2 + 0x9c) < 1)) {
    DAT_00b6eba8 = 0;
    DAT_00b6ebac = 0;
  }
  else {
    DAT_00b6eba8 = (uint)param_2._3_1_ * *(int *)(iVar2 + 0x9c) + *(int *)(iVar2 + 0x34);
    DAT_00b6ebac = *(int *)(iVar2 + 0x9c) + -1 + DAT_00b6eba8;
    if (0x3c < DAT_00b6ebac) {
      DAT_00b6ebac = 0x3c;
    }
  }
  CDataStore_ReadU32(&local_8);
  uVar1 = local_8;
  if ((DAT_00b6e864 < local_8) && (DAT_00b6e860 < local_8)) {
    iVar2 = DAT_00b6e86c;
    if (DAT_00b6e86c == 0) {
      iVar2 = HashGrow_Pow2Clamp64(local_8);
    }
    uVar3 = HashGrow_AlignUp(uVar1,iVar2);
    PtrVec_H_SetCapExact(uVar3);
  }
  iVar2 = 0;
  DAT_00b6e864 = uVar1;
  if (0 < (int)local_8) {
    do {
      CDataStore_ReadU32(DAT_00b6e868 + iVar2 * 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)local_8);
  }
  FrameScript_SignalEvent();
  uVar3 = 0x90;
  uVar6 = TheActivePlayerGetter(0x90);
  piVar4 = (int *)TheTypedLookup(uVar6,uVar3);
  if (piVar4 == (int *)0x0) {
    _DAT_00b6e870 = 0;
    _DAT_00b6e874 = 0;
    _DAT_00b6e878 = 0;
    return 1;
  }
  puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x14))(local_14);
  _DAT_00b6e870 = *puVar5;
  _DAT_00b6e874 = puVar5[1];
  _DAT_00b6e878 = puVar5[2];
  return 1;
}

