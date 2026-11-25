
undefined4 Prize_SendFourUniqueBits_Opcode336(void)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24 [7];
  uint local_8;
  
  lua_tonumber();
  local_24[3] = TheTruncateItCalls();
  lua_tonumber();
  local_24[4] = TheTruncateItCalls();
  lua_tonumber();
  local_24[5] = TheTruncateItCalls();
  lua_tonumber();
  local_24[6] = TheTruncateItCalls();
  uVar5 = 0;
  local_8 = 0;
  bVar2 = true;
  iVar4 = 0;
  do {
    if (((!bVar2) || (iVar1 = local_24[iVar4 + 3], iVar1 < 1)) || (0x1f < iVar1)) {
      return 1;
    }
    iVar3 = 0;
    if (0 < iVar4) {
      do {
        if (iVar1 == local_24[iVar3 + 3]) {
          bVar2 = false;
          goto LAB_004c4325;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar4);
    }
    uVar5 = uVar5 | 1 << ((char)iVar1 - 1U & 0x1f);
LAB_004c4325:
    iVar4 = iVar4 + 1;
    if (3 < iVar4) {
      if (bVar2) {
        local_2c = 0;
        local_28 = 0;
        local_24[0] = 0;
        local_24[1] = 0;
        local_24[2] = 0xffffffff;
        local_8 = uVar5;
        CDataStore_AppendU32(0x336);
        CDataStore_AppendU32(0);
        CDataStore_AppendU32(local_8);
        local_24[2] = 0;
        TheSendFanIn();
        if (local_24[0] != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&local_2c,&local_28,local_24);
        }
        return 0;
      }
      return 1;
    }
  } while( true );
}

