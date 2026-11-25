
void __fastcall GameObjectStats_Read(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uStack00000004;
  char *pcVar3;
  undefined4 uVar4;
  char local_104 [256];
  
  CDataStore_ReadU32(param_1);
  CDataStore_ReadU32(param_1 + 4);
  uStack00000004 = 0;
  puVar2 = (undefined4 *)(param_1 + 8);
  do {
    TheCStringReader(local_104,0x100);
    if ((local_104[0] == '\0') && (uStack00000004 != 0)) {
      pcVar3 = (char *)puVar2[-1];
      uVar4 = 0x22;
    }
    else {
      uVar4 = 0x20;
      pcVar3 = local_104;
    }
    uVar4 = SStr_Dup(pcVar3,s_E__build_buildWoW_WoW_Source_Obj_0087d8e8,uVar4);
    *puVar2 = uVar4;
    uStack00000004 = uStack00000004 + 1;
    puVar2 = puVar2 + 1;
  } while (uStack00000004 < 4);
  TheCStringReader(local_104,0x100);
  uVar4 = SStr_Dup(local_104,s_E__build_buildWoW_WoW_Source_Obj_0087d8e8,0x25);
  *(undefined4 *)(param_1 + 0x18) = uVar4;
  param_1 = param_1 + 0x1c;
  iVar1 = 0x18;
  do {
    CDataStore_ReadU32(param_1);
    param_1 = param_1 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

