
void __fastcall MapCell_BindPackedPtrsRegister(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x678);
  iVar2 = *(int *)(*(int *)(iVar1 + 4) + 0x18 + iVar1);
  iVar1 = *(int *)(iVar1 + 4) + 0x10 + iVar1;
  *(int *)(param_1 + 0x680) = *(int *)(iVar1 + 4) + 8 + iVar1;
  *(int *)(param_1 + 0x688) = *(int *)(iVar1 + 0x1c) + 8 + iVar1;
  *(int *)(param_1 + 0x68c) = iVar1 + 8 + *(int *)(iVar1 + 0x20);
  *(int *)(param_1 + 0x698) = *(int *)(iVar1 + 0xc) + 8 + iVar1;
  *(int *)(param_1 + 0x69c) = *(int *)(iVar1 + 0x14) + 8 + iVar1;
  *(int *)(param_1 + 0x6a0) = *(int *)(iVar1 + 0x10) + 8 + iVar1;
  *(int *)(param_1 + 0x6a4) = *(int *)(iVar1 + 0x18) + 8 + iVar1;
  Store_Texture_LoadPackedClampTgaOrBlp(iVar1 + 8 + iVar2,*(undefined4 *)(iVar1 + 4 + *(int *)(iVar1 + 8)));
  *(uint *)(param_1 + 0x690) = *(uint *)(*(int *)(iVar1 + 0x1c) + 4 + iVar1) / 0x24;
  *(uint *)(param_1 + 0x694) = *(uint *)(iVar1 + 4 + *(int *)(iVar1 + 0x20)) >> 6;
  (&DAT_00c96318)[*(int *)(param_1 + 0x98)] = param_1;
  (&DAT_00c89f54)[*(int *)(param_1 + 0x98) * 2] = 0;
  return;
}

