
bool __fastcall Unit_C_DisplayInfoDiffers(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x110) + 500);
  if (((iVar3 < 0) || (DAT_00c0de94 < iVar3)) ||
     (iVar1 = *(int *)(DAT_00c0de90 + iVar3 * 4), iVar1 == 0)) {
    uVar2 = Object_C_GetNameOrUnknown(0);
    HText_FormatOrError57(2,2,s_NOUNITDISPLAYID__d__s_00860fd0,iVar3,uVar2);
    return false;
  }
  if (iVar1 == *(int *)(param_1 + 0xb34)) {
    return false;
  }
  if (*(int *)(iVar1 + 0xc) != *(int *)(*(int *)(param_1 + 0xb34) + 0xc)) {
    return true;
  }
  iVar3 = *(int *)(iVar1 + 4);
  if ((iVar3 < 0) || (DAT_00c0de6c < iVar3)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(DAT_00c0de68 + iVar3 * 4);
  }
  if (iVar3 != *(int *)(param_1 + 0xb3c)) {
    return true;
  }
  iVar3 = *(int *)(iVar1 + 8);
  if ((-1 < iVar3) && (iVar3 <= DAT_00c0de58)) {
    return *(int *)(DAT_00c0de54 + iVar3 * 4) != *(int *)(param_1 + 0xb40);
  }
  return *(int *)(param_1 + 0xb40) != 0;
}

