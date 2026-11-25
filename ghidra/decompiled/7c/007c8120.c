
/* re-data.md: introduced as the function */

void __thiscall CreatureStats_Read(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  char local_108 [259];
  char local_5;
  
  iVar1 = 0;
  do {
    TheCStringReader(local_108,0x100);
    if ((local_108[0] == '\0') && (iVar1 != 0)) {
      pcVar2 = *(char **)(param_1 + -4 + iVar1 * 4);
      uVar3 = 0x21;
    }
    else {
      uVar3 = 0x1f;
      pcVar2 = local_108;
    }
    uVar3 = SStr_Dup(pcVar2,s_E__build_buildWoW_WoW_Source_Obj_0087d8ac,uVar3);
    *(undefined4 *)(param_1 + iVar1 * 4) = uVar3;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 4);
  TheCStringReader(local_108,0x100);
  uVar3 = SStr_Dup(local_108,s_E__build_buildWoW_WoW_Source_Obj_0087d8ac,0x24);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  CDataStore_ReadU32(param_1 + 0x14);
  CDataStore_ReadU32(param_1 + 0x18);
  CDataStore_ReadU32(param_1 + 0x1c);
  CDataStore_ReadU32(param_1 + 0x20);
  CDataStore_ReadU32(param_1 + 0x24);
  CDataStore_ReadU32(param_1 + 0x28);
  CDataStore_ReadU32(param_1 + 0x2c);
  TheByteReader((int)&param_2 + 3);
  *(bool *)(param_1 + 0x30) = param_2._3_1_ != '\0';
  TheByteReader(&local_5);
  *(bool *)(param_1 + 0x31) = local_5 != '\0';
  return;
}

