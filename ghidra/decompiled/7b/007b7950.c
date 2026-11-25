
int __thiscall M2Ribbon_ReplaceTexture(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  if (*(int *)(param_1 + 0x120) == 0) {
    return 0;
  }
  do {
    iVar1 = local_c * 4;
    if (*(int *)(iVar1 + *(int *)(param_1 + 0x124)) == param_2) {
      if (*(int *)(iVar1 + *(int *)(param_1 + 0x114)) != 0) {
        Fastcall_ReleaseAndDeleteAtZero();
      }
      iVar2 = *(int *)(param_1 + 0x114);
      uVar3 = Fastcall_AddRefOrNull();
      *(undefined4 *)(iVar2 + iVar1) = uVar3;
      local_8 = local_8 + 1;
    }
    local_c = local_c + 1;
  } while (local_c < *(uint *)(param_1 + 0x120));
  return local_8;
}

