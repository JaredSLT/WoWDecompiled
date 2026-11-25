
void LimbObj_StoreDecimalPtr160(int param_1,undefined4 *param_2)

{
  LimbVec_AppendDecimalDigits(param_1 + 0x14);
  *param_2 = *(undefined4 *)(param_1 + 0x160);
  return;
}

