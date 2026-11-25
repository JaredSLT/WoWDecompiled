
undefined4 QuestLog_CmpLocaleName_NegOrPosId(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_204;
  undefined4 local_203;
  undefined1 local_104;
  undefined4 local_103;
  
  iVar1 = *param_1;
  iVar2 = *param_2;
  if (iVar1 == iVar2) {
    return 0;
  }
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (iVar2 == 0) {
    return 1;
  }
  local_204 = DAT_00882748;
  puVar5 = &local_203;
  for (iVar4 = 0x3f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  *(undefined1 *)((int)puVar5 + 2) = 0;
  local_104 = DAT_00882748;
  puVar5 = &local_103;
  for (iVar4 = 0x3f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)puVar5 = 0;
  *(undefined1 *)((int)puVar5 + 2) = 0;
  if (iVar1 < 0) {
    if (((-1 < -iVar1) && (-DAT_00c0d9bc == iVar1 || -iVar1 < DAT_00c0d9bc)) &&
       (iVar1 = *(int *)(DAT_00c0d9b8 + iVar1 * -4), iVar1 != 0)) {
      uVar3 = *(undefined4 *)(iVar1 + 4 + DAT_00c0e080 * 4);
LAB_004de9c3:
      SStr_CopyCapped(&local_204,uVar3,0x100);
    }
  }
  else if ((iVar1 <= DAT_00c0e04c) && (iVar1 = *(int *)(DAT_00c0e048 + iVar1 * 4), iVar1 != 0)) {
    uVar3 = *(undefined4 *)(iVar1 + 0x2c + DAT_00c0e080 * 4);
    goto LAB_004de9c3;
  }
  if (iVar2 < 0) {
    if (((-iVar2 < 0) || (-DAT_00c0d9bc != iVar2 && DAT_00c0d9bc <= -iVar2)) ||
       (iVar1 = *(int *)(DAT_00c0d9b8 + iVar2 * -4), iVar1 == 0)) goto LAB_004dea31;
    uVar3 = *(undefined4 *)(iVar1 + 4 + DAT_00c0e080 * 4);
  }
  else {
    if ((DAT_00c0e04c < iVar2) || (iVar1 = *(int *)(DAT_00c0e048 + iVar2 * 4), iVar1 == 0))
    goto LAB_004dea31;
    uVar3 = *(undefined4 *)(iVar1 + 0x2c + DAT_00c0e080 * 4);
  }
  SStr_CopyCapped(&local_104,uVar3,0x100);
LAB_004dea31:
  uVar3 = SStr_CmpNI(&local_204,&local_104,0x7fffffff);
  return uVar3;
}

