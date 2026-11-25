
void __thiscall Unit_C_QueueEmotePairs(int param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int local_c;
  uint local_8;
  
  *(int *)(param_1 + 0xc24) = -1;
  if (param_3 == (int *)0x0) {
    return;
  }
  local_8 = 0;
  uVar3 = 0;
  if (param_3 != (int *)0x0) {
    local_c = (int)param_3;
    puVar4 = param_2;
    param_2 = (undefined4 *)(param_1 + 0xc20);
    param_3 = (int *)(param_1 + 0xc24);
    do {
      cVar1 = Emotes_Field10IsZero();
      if (cVar1 != '\0') {
        *param_2 = *puVar4;
        local_8 = local_8 + 1;
        param_2[1] = puVar4[1];
        param_2 = param_2 + 2;
      }
      iVar2 = *param_3;
      if ((((-1 < iVar2) && (iVar2 <= DAT_00c0dde0)) &&
          (iVar2 = *(int *)(DAT_00c0dddc + iVar2 * 4), iVar2 != 0)) && (*(int *)(iVar2 + 8) != 0)) {
        *(undefined4 *)(param_1 + 0xd3c) = *(undefined4 *)(param_1 + 0xd40);
        *(uint *)(param_1 + 0xd58) = *(uint *)(param_1 + 0xd58) & 0xffff7fff;
      }
      param_3 = param_3 + 2;
      puVar4 = puVar4 + 2;
      local_c = local_c + -1;
    } while (local_c != 0);
    uVar3 = local_8;
    if (3 < local_8) goto LAB_0060bc91;
  }
  *(undefined4 *)(param_1 + 0xc24 + uVar3 * 8) = 0;
LAB_0060bc91:
  iVar2 = thunk_ServerLink_TruncTickOrTsc();
  *(int *)(param_1 + 0xc20) = *(int *)(param_1 + 0xc20) + iVar2;
  return;
}

