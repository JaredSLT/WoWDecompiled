
void __thiscall TaxiArc_StoreVec3ThenSample(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x10) + param_2 * 0xc);
  *puVar1 = *param_3;
  puVar1[1] = param_3[1];
  puVar1[2] = param_3[2];
  TaxiArc_SampleIfSpanGt3();
  return;
}

