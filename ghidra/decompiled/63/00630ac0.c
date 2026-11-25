
void __thiscall Movement_C_MatrixAtObject(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined4 *puVar4;
  undefined1 local_1c [12];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0x3f800000;
  piVar1 = (int *)TheTypedLookup(param_2,param_3,0x52);
  param_1[0xf] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[5] = 0x3f800000;
  *param_1 = 0x3f800000;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  uVar2 = (**(code **)(*piVar1 + 0x14))(local_1c);
  Mat44_AddTransformedOffset(uVar2);
  uVar2 = 1;
  puVar4 = &local_10;
  fVar3 = (float10)(**(code **)(*piVar1 + 0x18))(puVar4,1);
  Mat4_ApplyAxisAngleProduct((float)fVar3,puVar4,uVar2);
  return;
}

