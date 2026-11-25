
void WorldMap_SendNearestC0d578Row(float param_1,float param_2)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  uint uVar5;
  float *pfVar6;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24 [4];
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (DAT_0084506c != -2) {
    local_c = 0.0;
    local_8 = 0.0;
    iVar2 = Fill_Params_From_DAT_00c0d5a0_Or_DAT_00c0d5bc_OrZero(param_1,param_2);
    if (iVar2 != 0) {
      pfVar6 = (float *)0x0;
      uVar5 = 0;
      param_2 = 0.0;
      if (DAT_00c0d57c != 0) {
        pfVar4 = (float *)(DAT_00c0d578 + 8);
        do {
          if ((((-1 < (int)uVar5) && ((int)uVar5 < (int)DAT_00c0d57c)) &&
              (pfVar4 != (float *)&DAT_00000008)) && (pfVar4[-1] == param_1)) {
            local_14 = *pfVar4 - local_c;
            fVar1 = local_14 * local_14 + (pfVar4[1] - local_8) * (pfVar4[1] - local_8);
            if ((pfVar6 == (float *)0x0) || (fVar1 < param_2)) {
              pfVar6 = pfVar4 + -2;
              param_2 = fVar1;
            }
          }
          uVar5 = uVar5 + 1;
          pfVar4 = pfVar4 + 0xe;
        } while (uVar5 < DAT_00c0d57c);
        if (pfVar6 != (float *)0x0) {
          uVar3 = thunk_ServerLink_TruncTickOrTsc();
          local_2c = 0;
          local_28 = 0;
          local_24[0] = 0;
          local_24[1] = 0;
          local_24[2] = 0xffffffff;
          CDataStore_AppendU32(8);
          CDataStore_AppendU32_CmsgPing(uVar3);
          CDataStore_AppendU32_SendChat(pfVar6[1]);
          local_14 = pfVar6[3];
          local_10 = pfVar6[4];
          CDataStore_AppendU32_SetRawPos(pfVar6[2]);
          CDataStore_AppendU32_SetRawPos(local_14);
          CDataStore_AppendU32_SetRawPos(local_10);
          CDataStore_AppendU32(0);
          local_24[2] = 0;
          TheSendFanIn();
          FrameScript_SignalEvent();
          if (local_24[0] != -1) {
            (*(code *)PTR_FUN_007ff9e8)(&local_2c,&local_28,local_24);
          }
        }
      }
    }
  }
  return;
}

