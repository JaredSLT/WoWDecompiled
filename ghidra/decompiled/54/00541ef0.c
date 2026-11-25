
void __fastcall CharacterFacialHairStyles_Load(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  iVar6 = 0;
  if (param_1[4] == 0) {
    puVar4 = &local_8;
    uVar2 = CharacterFacialHairStyles_dbc(puVar4);
    iVar3 = thunk_SFile2_OpenFile(uVar2,puVar4);
    if (iVar3 == 0) {
      uVar2 = CharacterFacialHairStyles_dbc();
      SErr_FatalViaStack0c(0x85100079,s_Unable_to_open__s_0082e4c8,uVar2);
    }
    SFile_ReadSyncOrEnqueueByKind(local_8,&local_18,4,0,0,0);
    if (local_18 != 0x43424457) {
      SFile_CloseAndFreeFile(local_8);
      return;
    }
    piVar1 = param_1 + 1;
    SFile_ReadSyncOrEnqueueByKind(local_8,piVar1,4,0,0,0);
    if (*piVar1 == 0) {
      SFile_CloseAndFreeFile(local_8);
      return;
    }
    SFile_ReadSyncOrEnqueueByKind(local_8,&local_1c,4,0,0,0);
    if (local_1c != 9) {
      uVar2 = CharacterFacialHairStyles_dbc(local_1c,9);
      SErr_FatalViaStack0c(0x85100079,s__s_has_wrong_number_of_columns___0082e490,uVar2);
    }
    SFile_ReadSyncOrEnqueueByKind(local_8,&local_20,4,0,0,0);
    if (local_20 != 0x24) {
      uVar2 = CharacterFacialHairStyles_dbc(local_20,0x24);
      SErr_FatalViaStack0c(0x85100079,s__s_has_wrong_row_size__found__i__0082e460,uVar2);
    }
    SFile_ReadSyncOrEnqueueByKind(local_8,&local_10,4,0,0,0);
    local_14 = SMem3_AllocThenZeroIfFlag8(local_10 + *piVar1 * 0x28,s_______DB_WowClientDB_h_0085580c,0x4c,0);
    *param_1 = local_14;
    local_14 = local_14 + *piVar1 * 0x28;
    param_1[3] = 0;
    local_c = 0;
    if (0 < *piVar1) {
      do {
        if (*param_1 + iVar6 != 0) {
          CharacterFacialHairStyles_dbc_Construct();
        }
        CharacterFacialHairStyles_dbc_Copy(local_8,local_14);
        *(int *)(iVar6 + 0x24 + *param_1) = local_c;
        iVar3 = *(int *)(iVar6 + 0x24 + *param_1);
        if (iVar3 <= param_1[3]) {
          iVar3 = param_1[3];
        }
        param_1[3] = iVar3;
        local_c = local_c + 1;
        iVar6 = iVar6 + 0x28;
      } while (local_c < *piVar1);
    }
    iVar6 = SFile_ReadSyncOrEnqueueByKind(local_8,local_14,local_10,0,0,0);
    if (iVar6 == 0) {
      uVar2 = CharacterFacialHairStyles_dbc();
      SErr_FatalViaStack08(s__s__Cannot_read_string_table_0082e440,uVar2);
    }
    SFile_CloseAndFreeFile(local_8);
    puVar4 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(param_1[3] * 4 + 4,s_______DB_WowClientDB_h_0085580c,0x61,0)
    ;
    param_1[2] = (int)puVar4;
    for (uVar5 = param_1[3] * 4 + 4U >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    iVar6 = 0;
    if (0 < *piVar1) {
      local_14 = 0;
      do {
        *(int *)(param_1[2] + *(int *)(local_14 + *param_1 + 0x24) * 4) = local_14 + *param_1;
        iVar6 = iVar6 + 1;
        local_14 = local_14 + 0x28;
      } while (iVar6 < *piVar1);
    }
    param_1[4] = 1;
  }
  return;
}

