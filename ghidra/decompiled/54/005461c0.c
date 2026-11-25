
void __fastcall GMSurveyCurrentSurvey_Load(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  if (param_1[4] == 0) {
    puVar5 = &local_8;
    uVar2 = GMSurveyCurrentSurvey_dbc(puVar5);
    iVar3 = thunk_SFile2_OpenFile(uVar2,puVar5);
    if (iVar3 == 0) {
      uVar2 = GMSurveyCurrentSurvey_dbc();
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
    if (local_1c != 2) {
      uVar2 = GMSurveyCurrentSurvey_dbc(local_1c,2);
      SErr_FatalViaStack0c(0x85100079,s__s_has_wrong_number_of_columns___0082e490,uVar2);
    }
    SFile_ReadSyncOrEnqueueByKind(local_8,&local_20,4,0,0,0);
    if (local_20 != 8) {
      uVar2 = GMSurveyCurrentSurvey_dbc(local_20,8);
      SErr_FatalViaStack0c(0x85100079,s__s_has_wrong_row_size__found__i__0082e460,uVar2);
    }
    SFile_ReadSyncOrEnqueueByKind(local_8,&local_10,4,0,0,0);
    iVar3 = SMem3_AllocThenZeroIfFlag8(local_10 + *piVar1 * 8,s_______DB_WowClientDB_h_0085580c,0x4c,0);
    local_14 = iVar3 + *piVar1 * 8;
    *param_1 = iVar3;
    param_1[3] = 0;
    local_c = 0;
    if (0 < *piVar1) {
      do {
        iVar3 = local_c * 8;
        if (*param_1 + iVar3 != 0) {
          GMSurveyCurrentSurveyRec_Construct();
        }
        GMSurveyCurrentSurveyRec_Copy(local_8,local_14);
        iVar3 = *(int *)(iVar3 + *param_1);
        iVar4 = param_1[3];
        if (param_1[3] < iVar3) {
          iVar4 = iVar3;
        }
        param_1[3] = iVar4;
        local_c = local_c + 1;
      } while (local_c < *piVar1);
    }
    iVar3 = SFile_ReadSyncOrEnqueueByKind(local_8,local_14,local_10,0,0,0);
    if (iVar3 == 0) {
      uVar2 = GMSurveyCurrentSurvey_dbc();
      SErr_FatalViaStack08(s__s__Cannot_read_string_table_0082e440,uVar2);
    }
    SFile_CloseAndFreeFile(local_8);
    puVar5 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(param_1[3] * 4 + 4,s_______DB_WowClientDB_h_0085580c,0x61,0)
    ;
    param_1[2] = (int)puVar5;
    for (uVar6 = param_1[3] * 4 + 4U >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar5 = 0;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    iVar3 = 0;
    if (0 < *piVar1) {
      do {
        *(int *)(param_1[2] + *(int *)(*param_1 + iVar3 * 8) * 4) = *param_1 + iVar3 * 8;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *piVar1);
    }
    param_1[4] = 1;
  }
  return;
}

