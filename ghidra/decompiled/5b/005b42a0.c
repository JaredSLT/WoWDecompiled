
/* protocol.md: The handler for the reply
   protocol.md: named at this address */

undefined4 __thiscall SMSG_CHAR_ENUM(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  int local_10;
  int local_c;
  byte local_6;
  byte local_5;
  
  piVar3 = param_4;
  if (*(int **)(param_1 + 0x1adc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1adc) + 0x14))(param_1,s_SMSG_CHAR_ENUM_0085e124,0,0);
  }
  TheByteReader(&local_5);
  bVar2 = 10 < local_5;
  if (bVar2) {
    local_5 = 0;
  }
  CHARACTER_INFO_FreeArray(0);
  uVar4 = (uint)local_5;
  *(undefined4 *)(param_1 + 0x1ae0) = 0;
  *(undefined4 *)(param_1 + 0x1ae4) = 0;
  *(undefined4 *)(param_1 + 0x1ae8) = 0;
  if (uVar4 != 0) {
    if (uVar4 == 0) {
      CHARACTER_INFO_FreeArray(0);
      *(undefined4 *)(param_1 + 0x1ae0) = 0;
      *(undefined4 *)(param_1 + 0x1ae4) = 0;
      *(undefined4 *)(param_1 + 0x1ae8) = 0;
    }
    else {
      CHARACTER_INFO_ResizeArray(uVar4);
      uVar1 = *(uint *)(param_1 + 0x1ae4);
      if (uVar1 < uVar4) {
        iVar6 = uVar1 * 0x110;
        local_c = uVar4 - uVar1;
        do {
          if (*(int *)(param_1 + 0x1ae8) + iVar6 != 0) {
            SMSG_CHAR_ENUM_ZeroThreeDwords();
          }
          iVar6 = iVar6 + 0x110;
          local_c = local_c + -1;
        } while (local_c != 0);
      }
      *(uint *)(param_1 + 0x1ae4) = uVar4;
    }
  }
  param_4._3_1_ = 0;
  if (local_5 != 0) {
    do {
      iVar6 = (uint)param_4._3_1_ * 0x110 + *(int *)(param_1 + 0x1ae8);
      TheEightByteReader(iVar6);
      TheCStringReader(iVar6 + 8,0x30);
      TheByteReader(iVar6 + 0x100);
      TheByteReader(iVar6 + 0x101);
      TheByteReader(iVar6 + 0x102);
      TheByteReader(iVar6 + 0x103);
      TheByteReader(iVar6 + 0x104);
      TheByteReader(iVar6 + 0x105);
      TheByteReader(iVar6 + 0x106);
      TheByteReader(iVar6 + 0x107);
      TheByteReader(iVar6 + 0x108);
      CDataStore_ReadU32_ObjectUpdate(iVar6 + 0x3c);
      CDataStore_ReadU32_ObjectUpdate(iVar6 + 0x38);
      TheFloatReader(iVar6 + 0x44);
      TheFloatReader(iVar6 + 0x48);
      TheFloatReader(iVar6 + 0x4c);
      CDataStore_ReadU32_ObjectUpdate(iVar6 + 0x40);
      CDataStore_ReadU32_ObjectUpdate(iVar6 + 0xfc);
      TheByteReader(iVar6 + 0x109);
      CDataStore_ReadU32_ObjectUpdate(iVar6 + 0xf0);
      CDataStore_ReadU32_ObjectUpdate(iVar6 + 0xf4);
      CDataStore_ReadU32_ObjectUpdate(iVar6 + 0xf8);
      puVar5 = (uint *)(iVar6 + 0xa0);
      local_10 = 0x14;
      do {
        CDataStore_ReadU32_ObjectUpdate(puVar5 + -0x14);
        TheByteReader(&local_6);
        *puVar5 = (uint)local_6;
        puVar5 = puVar5 + 1;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
      if (*(char *)(iVar6 + 0x108) == '\0') {
        *(undefined1 *)(iVar6 + 0x108) = 1;
        *(undefined1 *)(iVar6 + 0x10a) = 1;
      }
      else {
        *(undefined1 *)(iVar6 + 0x10a) = 0;
      }
      param_4._3_1_ = param_4._3_1_ + 1;
    } while (param_4._3_1_ < local_5);
  }
  iVar6 = (**(code **)(*piVar3 + 0x14))();
  uVar7 = 0;
  if ((iVar6 == 0) || (bVar2)) {
    if (*(int *)(param_1 + 0x1ae8) != 0) {
      SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x1ae8),s___AUCHARACTER_INFO___0085e074,0xfffffffe,0);
    }
    *(undefined4 *)(param_1 + 0x1ae0) = 0;
    *(undefined4 *)(param_1 + 0x1ae4) = 0;
    *(undefined4 *)(param_1 + 0x1ae8) = 0;
  }
  else {
    uVar7 = 1;
  }
  (**(code **)(**(int **)(param_1 + 0x1adc) + 0x10))(param_1,param_1 + 0x1ae0,uVar7);
  return 1;
}

