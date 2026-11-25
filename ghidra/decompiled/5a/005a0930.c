
void __thiscall CGxDeviceD3d_CreateTexViaVtbl5c(int param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  iVar2 = param_2;
  GfxTex_ShiftSizeToMipBase(param_2,&local_14,&local_10,&local_1c,&local_18);
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(&DAT_0085c65c + *(int *)(param_2 + 0x34) * 4);
  if ((*(int *)(param_1 + 800) != 0) && (*(int *)(param_1 + 0x3a34) != 0)) {
    *(undefined4 *)(param_2 + 0x34) = 1;
  }
  puVar1 = (uint *)(param_2 + 0x3c);
  bVar4 = (char)*puVar1 < '\0';
  local_8 = (uint)!bVar4;
  param_2 = (uint)bVar4;
  if ((*puVar1 & 0x40) != 0) {
    param_2 = param_2 | 0x400;
  }
  local_c = 0;
  iVar3 = (**(code **)(**(int **)(param_1 + 0x38a8) + 0x5c))
                    (*(int **)(param_1 + 0x38a8),local_14,local_10,local_18 - local_1c,param_2,
                     (&DAT_0080a100)[*(int *)(iVar2 + 0x34)],local_8,&local_c,0);
  if (iVar3 < 0) {
    if (*(char *)(iVar2 + 0x3c) < '\0') {
      RetOnly_232(s_Gx___ERROR___Texture_render_targ_0085c6a8);
      return;
    }
    iVar3 = *(int *)(iVar2 + 0x34) * 4;
    *(undefined4 *)(&DAT_0085c65c + iVar3) = *(undefined4 *)(&UNK_0080a0dc + iVar3);
    iVar3 = *(int *)(&DAT_0085c65c + *(int *)(iVar2 + 0x34) * 4);
    *(int *)(iVar2 + 0x34) = iVar3;
    iVar3 = (**(code **)(**(int **)(param_1 + 0x38a8) + 0x5c))
                      (*(int **)(param_1 + 0x38a8),local_14,local_10,local_18 - local_1c,param_2,
                       (&DAT_0080a100)[iVar3],local_8,&local_c,0);
    if (iVar3 < 0) {
      RetOnly_232(s_Gx___ERROR___Texture_creation_fa_0085c680);
      return;
    }
  }
  *(undefined4 *)(iVar2 + 0x48) = local_c;
  *(undefined1 *)(iVar2 + 1) = 0;
  return;
}

