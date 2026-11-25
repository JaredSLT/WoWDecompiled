
void __fastcall SendOpcode264_RemovePair_b72594(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  if (DAT_00b72640 != 0) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0xffffffff;
    local_10 = param_1;
    CDataStore_AppendU32(0x264);
    CDataStore_Append8_SendIgnoredGuid(DAT_00b725f8,DAT_00b725fc);
    CDataStore_AppendU32_SendChat(param_1);
    iVar6 = 0;
    local_c = local_18;
    CDataStore_AppendU32_SendChat(0);
    uVar5 = 0;
    local_8 = DAT_00b72634;
    uVar3 = DAT_00b72634;
    uVar4 = DAT_00b72634;
    if (DAT_00b72634 != 0) {
      do {
        if (uVar5 < uVar3) {
          iVar1 = **(int **)(DAT_00b72594 + uVar5 * 4);
        }
        else {
          iVar1 = 0;
        }
        if (iVar1 == DAT_00b72600) {
          if (uVar5 < uVar3) {
            uVar2 = *(undefined4 *)(*(int *)(DAT_00b72594 + uVar5 * 4) + 4);
          }
          else {
            uVar2 = 0;
          }
          CDataStore_AppendU32(uVar2);
          iVar6 = iVar6 + 1;
          uVar3 = DAT_00b72634;
          uVar4 = local_8;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar4);
    }
    CDataStore_PutU32At_Wdb(local_c,iVar6);
    local_14 = 0;
    TheSendFanIn();
    Remove_DAT_00b72594_Pair_WhenFirstEq();
    DAT_00b72640 = 0;
    DAT_00b72654 = local_10;
    if (local_1c != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_24,&local_20,&local_1c);
    }
  }
  return;
}

