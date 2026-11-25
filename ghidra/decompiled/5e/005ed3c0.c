
void Player_C_ReadBindPoint(void)

{
  TheFloatReader(&DAT_00c4c274);
  TheFloatReader(&DAT_00c4c278);
  TheFloatReader(&DAT_00c4c27c);
  CDataStore_ReadU32_ObjectUpdate(&DAT_00c4d6a8);
  CDataStore_ReadU32_ObjectUpdate(&DAT_00c4c25c);
  DAT_00c4d4e0 = 1;
  return;
}

