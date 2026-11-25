
void __thiscall CopyMat16_This0x1fc_SubOrigin0x23c(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_44 [12];
  float local_14;
  float local_10;
  float local_c;
  
  puVar2 = (undefined4 *)(param_1 + 0x1fc);
  puVar3 = local_44;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_14 = local_14 - *(float *)(param_1 + 0x23c);
  local_10 = local_10 - *(float *)(param_1 + 0x240);
  local_c = local_c - *(float *)(param_1 + 0x244);
  puVar2 = local_44;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return;
}

