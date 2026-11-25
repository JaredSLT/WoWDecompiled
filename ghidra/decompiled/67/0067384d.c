
undefined4 Toggle_c7b2a4_Bit_40000_TheSendFanIn(void)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int aiStack_14 [3];
  uint uStack_8;
  
  if ((DAT_00c7b2a4 & 0x40000) == 0) {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 | 0x40000;
    uStack_8 = CONCAT31(uStack_8._1_3_,1);
  }
  else {
    ConsoleClient_WriteLine();
    DAT_00c7b2a4 = DAT_00c7b2a4 & 0xfffbffff;
    uStack_8 = uStack_8 & 0xffffff00;
  }
  uStack_1c = 0;
  uStack_18 = 0;
  aiStack_14[0] = 0;
  aiStack_14[1] = 0;
  aiStack_14[2] = 0xffffffff;
  CDataStore_AppendU32(10);
  CDataStore_AppendU8(uStack_8);
  aiStack_14[2] = 0;
  TheSendFanIn();
  if (aiStack_14[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&uStack_1c,&uStack_18,aiStack_14,&PTR_FUN_007ff9e4);
  }
  return 1;
}

