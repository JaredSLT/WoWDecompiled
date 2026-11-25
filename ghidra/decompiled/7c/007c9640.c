
/* re-data.md: introduced as the function */

void __fastcall ItemStats_Read(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iStack00000004;
  char *pcVar3;
  undefined4 uVar4;
  char local_504 [1024];
  char local_104 [256];
  
  CDataStore_ReadU32(param_1);
  CDataStore_ReadU32(param_1 + 4);
  iStack00000004 = 0;
  puVar1 = (undefined4 *)(param_1 + 8);
  do {
    TheCStringReader(local_104,0x100);
    if ((local_104[0] == '\0') && (iStack00000004 != 0)) {
      pcVar3 = (char *)puVar1[-1];
      uVar4 = 0x65;
    }
    else {
      uVar4 = 99;
      pcVar3 = local_104;
    }
    uVar4 = SStr_Dup(pcVar3,s_E__build_buildWoW_WoW_Source_Obj_0087d95c,uVar4);
    *puVar1 = uVar4;
    iStack00000004 = iStack00000004 + 1;
    puVar1 = puVar1 + 1;
  } while (iStack00000004 < 4);
  CDataStore_ReadU32(param_1 + 0x18);
  CDataStore_ReadU32(param_1 + 0x1c);
  CDataStore_ReadU32(param_1 + 0x20);
  CDataStore_ReadU32(param_1 + 0x24);
  CDataStore_ReadU32(param_1 + 0x28);
  CDataStore_ReadU32(param_1 + 0x2c);
  CDataStore_ReadU32(param_1 + 0x30);
  CDataStore_ReadU32(param_1 + 0x34);
  CDataStore_ReadU32(param_1 + 0x38);
  CDataStore_ReadU32(param_1 + 0x3c);
  CDataStore_ReadU32(param_1 + 0x40);
  CDataStore_ReadU32(param_1 + 0x44);
  CDataStore_ReadU32(param_1 + 0x48);
  CDataStore_ReadU32(param_1 + 0x4c);
  CDataStore_ReadU32(param_1 + 0x50);
  CDataStore_ReadU32(param_1 + 0x54);
  CDataStore_ReadU32(param_1 + 0x58);
  CDataStore_ReadU32(param_1 + 0x5c);
  CDataStore_ReadU32(param_1 + 0x60);
  CDataStore_ReadU32(param_1 + 100);
  iVar2 = param_1 + 0x90;
  iStack00000004 = 10;
  do {
    CDataStore_ReadU32(iVar2 + -0x28);
    CDataStore_ReadU32(iVar2);
    iVar2 = iVar2 + 4;
    iStack00000004 = iStack00000004 + -1;
  } while (iStack00000004 != 0);
  iVar2 = param_1 + 0xcc;
  iStack00000004 = 5;
  do {
    TheFloatReader(iVar2 + -0x14);
    TheFloatReader(iVar2);
    CDataStore_ReadU32(iVar2 + 0x14);
    iVar2 = iVar2 + 4;
    iStack00000004 = iStack00000004 + -1;
  } while (iStack00000004 != 0);
  iVar2 = param_1 + 0xf4;
  iStack00000004 = 7;
  do {
    CDataStore_ReadU32(iVar2);
    iVar2 = iVar2 + 4;
    iStack00000004 = iStack00000004 + -1;
  } while (iStack00000004 != 0);
  CDataStore_ReadU32(param_1 + 0x110);
  CDataStore_ReadU32(param_1 + 0x114);
  TheFloatReader(param_1 + 0x118);
  iVar2 = param_1 + 0x130;
  iStack00000004 = 5;
  do {
    CDataStore_ReadU32(iVar2 + -0x14);
    CDataStore_ReadU32(iVar2);
    CDataStore_ReadU32(iVar2 + 0x14);
    CDataStore_ReadU32(iVar2 + 0x28);
    CDataStore_ReadU32(iVar2 + 0x3c);
    CDataStore_ReadU32(iVar2 + 0x50);
    iVar2 = iVar2 + 4;
    iStack00000004 = iStack00000004 + -1;
  } while (iStack00000004 != 0);
  CDataStore_ReadU32(param_1 + 0x194);
  TheCStringReader(local_504,0x400);
  if (local_504[0] != '\0') {
    uVar4 = SStr_Dup(local_504,s_E__build_buildWoW_WoW_Source_Obj_0087d95c,0x9d);
    *(undefined4 *)(param_1 + 0x198) = uVar4;
  }
  CDataStore_ReadU32(param_1 + 0x19c);
  CDataStore_ReadU32(param_1 + 0x1a0);
  CDataStore_ReadU32(param_1 + 0x1a4);
  CDataStore_ReadU32(param_1 + 0x1a8);
  CDataStore_ReadU32(param_1 + 0x1ac);
  CDataStore_ReadU32(param_1 + 0x1b0);
  CDataStore_ReadU32(param_1 + 0x1b4);
  CDataStore_ReadU32(param_1 + 0x1b8);
  CDataStore_ReadU32(param_1 + 0x1bc);
  CDataStore_ReadU32(param_1 + 0x1c0);
  CDataStore_ReadU32(param_1 + 0x1c4);
  CDataStore_ReadU32(param_1 + 0x1c8);
  CDataStore_ReadU32(param_1 + 0x1cc);
  CDataStore_ReadU32(param_1 + 0x1d0);
  return;
}

