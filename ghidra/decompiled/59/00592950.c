
void __thiscall CGxDevice_OrBit2498_StoreVec4(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  *(uint *)(param_1 + 0x2498) = *(uint *)(param_1 + 0x2498) | 1 << ((byte)param_2 & 0x1f);
  puVar1 = (undefined4 *)(param_2 * 0x10 + 0x249c + param_1);
  *puVar1 = *param_3;
  puVar1[1] = param_3[1];
  puVar1[2] = param_3[2];
  puVar1[3] = param_3[3];
  return;
}

