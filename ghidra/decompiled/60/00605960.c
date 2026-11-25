
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall Player_C_RelationColor(int param_1,undefined4 *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  if ((DAT_00c4d9b8 & 1) == 0) {
    DAT_00c4d9b8 = DAT_00c4d9b8 | 1;
    _DAT_00c4d8a4 = 0xffff0000;
    ColorTable_PackFourBytes(0xff,0xff,0,0);
    ColorTable_PackFourBytes(0xff,0xff,0x80,0);
    ColorTable_PackFourBytes(0xff,0xff,0xff,0);
    ColorTable_PackFourBytes(0xff,0,0xff,0);
    ColorTable_PackFourBytes(0xff,0,0xff,0);
    ColorTable_PackFourBytes(0xff,0,0xff,0);
    ColorTable_PackFourBytes(0xff,0,0xff,0);
    Crt_AtexitMapOnexitResult(RetOnly_301);
  }
  if ((DAT_00c4d9b8 & 2) == 0) {
    DAT_00c4d9b8 = DAT_00c4d9b8 | 2;
    ColorTable_PackFourBytes(0xff,0xff,0xaa,0xaa);
    Crt_AtexitMapOnexitResult(RetOnly_300);
  }
  if ((DAT_00c4d9b8 & 4) == 0) {
    DAT_00c4d9b8 = DAT_00c4d9b8 | 4;
    ColorTable_PackFourBytes(0xff,0x60,0x60,0xff);
    Crt_AtexitMapOnexitResult(RetOnly_299);
  }
  if ((DAT_00c4d9b8 & 8) == 0) {
    DAT_00c4d9b8 = DAT_00c4d9b8 | 8;
    ColorTable_PackFourBytes(0xff,0xaa,0xaa,0xff);
    Crt_AtexitMapOnexitResult(RetOnly_298);
  }
  if ((DAT_00c4d9b8 & 0x10) == 0) {
    DAT_00c4d9b8 = DAT_00c4d9b8 | 0x10;
    ColorTable_PackFourBytes(0xff,0xaa,0xff,0xaa);
    Crt_AtexitMapOnexitResult(RetOnly_297);
  }
  uVar5 = 0x90;
  uVar4 = TheActivePlayerGetter(0x90);
  iVar3 = TheTypedLookup(uVar4,uVar5);
  if ((*(byte *)(param_1 + 0xc58) & 0x10) != 0) {
    *param_2 = DAT_00c4d8c8;
    return 1;
  }
  if ((*(uint *)(*(int *)(param_1 + 0x110) + 0xa0) >> 3 & 1) == 0) {
    if (*(int *)(*(int *)(param_1 + 0x110) + 0x40) < 1) {
      *param_2 = DAT_00c4da80;
      return 1;
    }
    iVar3 = Unit_C_ReactionTowardUnit(iVar3);
    *param_2 = *(undefined4 *)(&DAT_00c4d8a4 + iVar3 * 4);
    return 1;
  }
  cVar2 = Unit_C_FalseIfBlockedOrFriendly(iVar3);
  if (cVar2 != '\0') {
    cVar2 = Unit_C_FalseIfBlockedOrFriendly(param_1);
    if (cVar2 == '\0') {
      *param_2 = DAT_00c4da4c;
      return 1;
    }
    *param_2 = DAT_00c4d8a8;
    return 1;
  }
  cVar2 = Unit_C_FalseIfBlockedOrFriendly(param_1);
  if (cVar2 != '\0') {
    *param_2 = DAT_00c4d8b0;
    return 1;
  }
  cVar2 = Unit_C_IsPvP();
  piVar1 = *(int **)(iVar3 + 8);
  if (cVar2 != '\0') {
    if ((**(int **)(param_1 + 8) != *piVar1) || ((*(int **)(param_1 + 8))[1] != piVar1[1])) {
      iVar3 = Party_IsPlayerOrMemberGuid();
      if (iVar3 != 0) {
        *param_2 = DAT_00c4d934;
        return 1;
      }
    }
    *param_2 = DAT_00c4d8b4;
    return 1;
  }
  if ((**(int **)(param_1 + 8) != *piVar1) || ((*(int **)(param_1 + 8))[1] != piVar1[1])) {
    iVar3 = Party_IsPlayerOrMemberGuid();
    if (iVar3 != 0) {
      *param_2 = DAT_00c4d990;
      return 1;
    }
  }
  *param_2 = DAT_00c4da4c;
  return 1;
}

