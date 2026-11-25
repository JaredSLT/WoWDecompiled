
void __thiscall CMapObjGroup_ParseSpansThenBind(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  *(int *)(param_1 + 0xc4) = param_2 + 8;
  *(uint *)(param_1 + 0x124) = *(uint *)(param_2 + 4) >> 1;
  iVar1 = param_2 + 8 + *(int *)(param_2 + 4);
  *(int *)(param_1 + 200) = iVar1 + 8;
  *(uint *)(param_1 + 0x128) = *(uint *)(iVar1 + 4) >> 1;
  iVar1 = iVar1 + 8 + *(int *)(iVar1 + 4);
  *(int *)(param_1 + 0xd0) = iVar1 + 8;
  *(uint *)(param_1 + 0x130) = *(uint *)(iVar1 + 4) / 0xc;
  iVar1 = iVar1 + 8 + *(int *)(iVar1 + 4);
  *(int *)(param_1 + 0xd4) = iVar1 + 8;
  *(uint *)(param_1 + 0x134) = *(uint *)(iVar1 + 4) / 0xc;
  iVar1 = iVar1 + 8 + *(int *)(iVar1 + 4);
  *(int *)(param_1 + 0xd8) = iVar1 + 8;
  *(uint *)(param_1 + 0x138) = *(uint *)(iVar1 + 4) >> 3;
  iVar2 = iVar1 + 8 + *(int *)(iVar1 + 4);
  *(int *)(param_1 + 0xdc) = iVar2 + 8;
  *(uint *)(param_1 + 0x13c) = *(uint *)(iVar2 + 4) / 0x18;
  iVar1 = *(int *)(iVar2 + 4);
  if ((*(byte *)(param_1 + 0x10) & 0x48) == 0) {
    *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0x130) * 0x24;
  }
  else {
    *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0x130) << 5;
  }
  CMapObjGroup_BindFlaggedSpans(iVar2 + 8 + iVar1);
  if ((*(int *)(param_1 + 0xcc) != 0) && (DAT_00c96304 != '\0')) {
    *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 300) << 1;
    return;
  }
  *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0x128) << 1;
  return;
}

