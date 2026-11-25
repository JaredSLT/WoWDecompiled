
void __fastcall Unit_C_CacheDisplayInfo(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x110) + 500);
  if ((iVar4 < 0) || (DAT_00c0de94 < iVar4)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(DAT_00c0de90 + iVar4 * 4);
  }
  *(int *)(param_1 + 0xb34) = iVar4;
  if (iVar4 == 0) {
    uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x110) + 500);
    uVar2 = Object_C_GetNameOrUnknown(0);
    HText_FormatOrError57(2,2,s_NOUNITDISPLAYID__d__s_00860fd0,uVar5,uVar2);
    *(uint *)(param_1 + 0xb34) = (DAT_00c0de8c < 1) - 1 & DAT_00c0de88;
  }
  iVar4 = *(int *)(param_1 + 0xb34);
  iVar7 = *(int *)(iVar4 + 0xc);
  if ((iVar7 < 0) || (DAT_00c0dea8 < iVar7)) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(DAT_00c0dea4 + iVar7 * 4);
  }
  *(undefined4 *)(param_1 + 0xb38) = uVar5;
  iVar7 = *(int *)(iVar4 + 4);
  if ((iVar7 < 0) || (DAT_00c0de6c < iVar7)) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(DAT_00c0de68 + iVar7 * 4);
  }
  *(int *)(param_1 + 0xb3c) = iVar7;
  iVar3 = *(int *)(iVar4 + 8);
  if ((iVar3 < 0) || (DAT_00c0de58 < iVar3)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(DAT_00c0de54 + iVar3 * 4);
  }
  *(int *)(param_1 + 0xb40) = iVar3;
  if (iVar3 == 0) {
    iVar3 = *(int *)(iVar7 + 0x34);
    if ((iVar3 < 0) || (DAT_00c0de58 < iVar3)) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined4 *)(DAT_00c0de54 + iVar3 * 4);
    }
    *(undefined4 *)(param_1 + 0xb40) = uVar5;
  }
  iVar4 = *(int *)(iVar4 + 0x28);
  if ((iVar4 < 0) || (DAT_00c0d638 < iVar4)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(DAT_00c0d634 + iVar4 * 4);
  }
  *(int *)(param_1 + 0xb48) = iVar4;
  if (iVar4 == 0) {
    iVar4 = *(int *)(iVar7 + 0x14);
    if ((iVar4 < 0) || (DAT_00c0d638 < iVar4)) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(DAT_00c0d634 + iVar4 * 4);
    }
    *(int *)(param_1 + 0xb48) = iVar4;
    if (iVar4 == 0) {
      *(uint *)(param_1 + 0xb48) = (DAT_00c0d630 < 1) - 1 & DAT_00c0d62c;
    }
  }
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (puVar1[2] == 9) {
    local_18 = *puVar1;
    local_14 = puVar1[1];
    uVar5 = DBCache_CreatureStats_C_GetOrRequest(puVar1[3],&local_18,Unit_C_EntryNameCallback,0,0);
    *(undefined4 *)(param_1 + 0xb30) = uVar5;
  }
  if (*(int *)(*(int *)(param_1 + 0x110) + 0x1f8) == *(int *)(*(int *)(param_1 + 0x110) + 500)) {
    uVar6 = *(uint *)(param_1 + 0xc58) | 0x100;
  }
  else {
    uVar6 = *(uint *)(param_1 + 0xc58) & 0xfffffeff;
  }
  *(uint *)(param_1 + 0xc58) = uVar6;
  if ((*(byte *)(*(int *)(param_1 + 0xb3c) + 4) & 8) != 0) {
    *(uint *)(param_1 + 0xd58) = *(uint *)(param_1 + 0xd58) | 0x20000;
    return;
  }
  *(uint *)(param_1 + 0xd58) = *(uint *)(param_1 + 0xd58) & 0xfffdffff;
  return;
}

