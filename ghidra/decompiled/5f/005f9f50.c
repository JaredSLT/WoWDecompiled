
undefined4 * __thiscall CopyVec3Via210V44Or110Plus24(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  if (*(int **)(param_1 + 0x210) == (int *)0x0) {
    iVar1 = *(int *)(param_1 + 0x110);
    local_14 = *(undefined4 *)(iVar1 + 0x24);
    local_10 = *(undefined4 *)(iVar1 + 0x28);
    local_c = *(undefined4 *)(iVar1 + 0x2c);
    puVar2 = &local_14;
  }
  else {
    puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x210) + 0x44))(&local_14);
  }
  *param_2 = *puVar2;
  param_2[1] = puVar2[1];
  param_2[2] = puVar2[2];
  return param_2;
}

