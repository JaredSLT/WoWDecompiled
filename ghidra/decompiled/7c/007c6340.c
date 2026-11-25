
void __thiscall Movement_FillFacingAndTransport(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  float10 fVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *param_3 = param_2;
  iVar1 = *(int *)(param_1 + 0x3c);
  if (*(int *)(param_1 + 0x38) == 0 && iVar1 == 0) {
    param_3[2] = 0;
    param_3[3] = 0;
    uVar2 = param_3[4] & 0xfdffffff;
  }
  else {
    param_3[2] = *(int *)(param_1 + 0x38);
    param_3[3] = iVar1;
    uVar2 = param_3[4] | 0x2000000;
  }
  param_3[4] = uVar2;
  param_3[5] = *(undefined4 *)(param_1 + 0x10);
  param_3[6] = *(undefined4 *)(param_1 + 0x14);
  param_3[7] = *(undefined4 *)(param_1 + 0x18);
  param_3[8] = *(undefined4 *)(param_1 + 0x1c);
  Movement_TransformPointOrCopy(&local_10,(undefined4 *)(param_1 + 0x10));
  param_3[9] = local_10;
  param_3[10] = local_c;
  param_3[0xb] = local_8;
  fVar3 = (float10)Movement_AddObjectFacingWrap(*(undefined4 *)(param_1 + 0x1c));
  param_3[0xc] = (float)fVar3;
  param_3[0xd] = *(undefined4 *)(param_1 + 0x20);
  param_3[0xe] = *(undefined4 *)(param_1 + 0x78);
  if ((param_3[4] & 0x2000) != 0) {
    param_3[0xf] = *(undefined4 *)(param_1 + 0xa0);
    param_3[0x10] = *(undefined4 *)(param_1 + 0x68);
    param_3[0x11] = *(undefined4 *)(param_1 + 0x6c);
    param_3[0x12] = *(undefined4 *)(param_1 + 0x84);
  }
  if ((*(uint *)(param_1 + 0x40) & 0x4000000) != 0) {
    param_3[0x13] = *(undefined4 *)(param_1 + 0x80);
  }
  return;
}

