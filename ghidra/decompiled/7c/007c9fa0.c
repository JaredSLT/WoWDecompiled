
/* re-data.md: introduced as the function */

void __fastcall NPCText_Read(int param_1)

{
  int iVar1;
  int *piVar2;
  int iStack00000004;
  char local_410 [1024];
  int local_10;
  int local_c;
  int local_8;
  
  piVar2 = (int *)(param_1 + 0x24);
  local_10 = 8;
  local_c = param_1 + 0xe0;
  do {
    local_8 = param_1;
    TheFloatReader(param_1);
    TheCStringReader(local_410,0x400);
    if (piVar2[-1] != 0) {
      SMem3_FreeLockedAlways1(piVar2[-1],s_E__build_buildWoW_WoW_Source_Obj_0087d994,0x21,0);
    }
    if (local_410[0] == '\0') {
      piVar2[-1] = 0;
    }
    else {
      iVar1 = SStr_Dup(local_410,s_E__build_buildWoW_WoW_Source_Obj_0087d994,0x23);
      piVar2[-1] = iVar1;
    }
    TheCStringReader(local_410,0x400);
    if (*piVar2 != 0) {
      SMem3_FreeLockedAlways1(*piVar2,s_E__build_buildWoW_WoW_Source_Obj_0087d994,0x28,0);
    }
    if (local_410[0] == '\0') {
      *piVar2 = 0;
    }
    else {
      iVar1 = SStr_Dup(local_410,s_E__build_buildWoW_WoW_Source_Obj_0087d994,0x2a);
      *piVar2 = iVar1;
    }
    CDataStore_ReadU32(param_1 + 0x60);
    iStack00000004 = 3;
    iVar1 = local_c;
    do {
      CDataStore_ReadU32(iVar1 + -0x60);
      CDataStore_ReadU32(iVar1);
      iVar1 = iVar1 + 4;
      iStack00000004 = iStack00000004 + -1;
    } while (iStack00000004 != 0);
    param_1 = local_8 + 4;
    piVar2 = piVar2 + 2;
    local_10 = local_10 + -1;
    local_c = iVar1;
  } while (local_10 != 0);
  return;
}

