
void __fastcall SFile_ReadDispatchByKindThenClose(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  Import_EnterCriticalSection();
  puVar2 = *(undefined4 **)(param_1 + 8);
  iVar3 = puVar2[0x16];
  switch(*puVar2) {
  case 0:
    uVar4 = Crt_ftell(puVar2[1]);
    Crt_fseek(*(undefined4 *)(*(int *)(param_1 + 8) + 4),**(undefined4 **)(param_1 + 0x14),0);
    Crt_fread(*(undefined4 *)(param_1 + 0xc),1,*(undefined4 *)(param_1 + 0x10),
                 *(undefined4 *)(*(int *)(param_1 + 8) + 4));
    Crt_fseek(*(undefined4 *)(*(int *)(param_1 + 8) + 4),uVar4,0);
    break;
  case 1:
    uVar4 = puVar2[8];
    if (**(int **)(param_1 + 0x14) != 0) {
      SFile2_SetFilePointer(puVar2,**(int **)(param_1 + 0x14),0,0);
    }
    SComp_InflateRefillUntilOut(*(undefined4 *)(param_1 + 0x10),0);
    SFile2_SetFilePointer(*(undefined4 *)(param_1 + 8),uVar4,0,0);
    break;
  case 2:
  case 3:
    uVar4 = SFile_SetPosByOrigin(puVar2[0xf],0,0,1);
    if (**(int **)(param_1 + 0x14) != 0) {
      SFile_SetPosByOrigin(*(undefined4 *)(*(int *)(param_1 + 8) + 0x3c),**(int **)(param_1 + 0x14),0,0);
    }
    SFile_ReadFile(*(undefined4 *)(*(int *)(param_1 + 8) + 0x3c),*(undefined4 *)(param_1 + 0xc),
                 *(undefined4 *)(param_1 + 0x10),0,0,0,0);
    SFile_SetPosByOrigin(*(undefined4 *)(*(int *)(param_1 + 8) + 0x3c),uVar4,0,0);
    break;
  case 4:
    ReturnDword_ThisPlus8();
    if (**(int **)(param_1 + 0x14) != 0) {
      ZipReadObj_Seek113(0);
    }
    ZlibFile_ReadPlainOrInflate(*(undefined4 *)(param_1 + 0x10),0);
    ZipReadObj_Seek113(0);
  }
  piVar1 = (int *)(*(int *)(param_1 + 8) + 0x5c);
  *piVar1 = *piVar1 + -1;
  Import_LeaveCriticalSection_3();
  Import_SetEvent_2();
  if (iVar3 != 0) {
    SFile_CloseAndFreeFile(*(undefined4 *)(param_1 + 8));
  }
  return;
}

