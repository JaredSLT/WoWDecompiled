
void __thiscall M2Model_SetGeosetRangeFromField144(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x144 + param_2 * 4);
  M2Model_SetGeosetRange(uVar1,uVar1,1);
  return;
}

