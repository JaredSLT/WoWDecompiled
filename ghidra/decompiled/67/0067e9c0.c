
uint Area_ResolveFlagBit0ViaParent(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint local_c;
  int local_8;
  
  iVar1 = Area_GetFlag90Bit0();
  local_c = 0;
  if (iVar1 == 0) {
    iVar1 = WMOArea_ResolveCellOrIndex4c();
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = local_c;
    if (((int)local_c < 0) || (DAT_00c0e04c < (int)local_c)) goto LAB_0067ea61;
  }
  else {
    local_8 = 0;
    uVar2 = WMOObj_Call9d980IfFlag90(&local_c);
    if ((char)uVar2 == '\0') {
      return uVar2;
    }
    if ((((local_8 != 0) && (iVar1 = *(int *)(local_8 + 0x28), -1 < iVar1)) &&
        (iVar1 <= DAT_00c0e04c)) && (iVar1 = *(int *)(DAT_00c0e048 + iVar1 * 4), iVar1 != 0))
    goto LAB_0067ea68;
    uVar2 = 0;
    if (((local_c == 0) || (local_c = *(uint *)(local_c + 0x28), uVar2 = local_c, (int)local_c < 0))
       || (DAT_00c0e04c < (int)local_c)) goto LAB_0067ea61;
  }
  iVar1 = *(int *)(DAT_00c0e048 + local_c * 4);
  uVar2 = 0;
  if (iVar1 != 0) {
LAB_0067ea68:
    iVar3 = *(int *)(iVar1 + 8);
    if ((iVar3 < 0) || (DAT_00c0e04c < iVar3)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(DAT_00c0e048 + iVar3 * 4);
    }
    uVar2 = *(uint *)(iVar1 + 0x10);
    if (((uVar2 & 2) == 0) && (iVar3 != 0)) {
      uVar2 = *(uint *)(iVar3 + 0x10);
    }
    return uVar2 & 1;
  }
LAB_0067ea61:
  return uVar2 & 0xffffff00;
}

