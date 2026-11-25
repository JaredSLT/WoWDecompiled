
void Player_C_Init(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  Player_C_RegisterOpcodes();
  puVar2 = &DAT_00c4d4a0;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_00c4d760 = 0;
  DAT_00c4d764 = 0;
  DAT_00c4d768 = 0;
  DAT_00c4d76c = 0;
  DAT_00c4d74c = 1;
  Player_C_RegisterCVars();
  RetOnly_308();
  ObjectMgr_ReadFieldCCOrZero();
  Table28_SeekKeyIntoC4c498();
  return;
}

