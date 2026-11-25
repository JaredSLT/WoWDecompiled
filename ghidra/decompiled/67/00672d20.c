
undefined4 __fastcall M2Model_LinkAndStoreByBit0(int param_1,byte param_2)

{
  if (param_1 == 0) {
    return 0;
  }
  if ((param_2 & 1) != 0) {
    M2Model_LinkOrUnlinkAt44(1);
    M2Model_StoreField1d8Or50(1);
    return 1;
  }
  M2Model_LinkOrUnlinkAt44(0);
  M2Model_StoreField1d8Or50(0);
  return 1;
}

