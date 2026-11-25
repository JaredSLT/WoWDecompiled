
/* re-data.md: introduced as the function */

void CVar_WriteDump(void)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined1 local_10c [260];
  int local_8;
  
  iVar1 = OsFile_CreateFileWUtf8Path(0,2,0x80,0x3f3f3f3f);
  if (iVar1 == -1) {
    ConsoleClient_WriteLine();
    return;
  }
  uVar4 = DAT_00c4eda0;
  if ((DAT_00c4eda0 & 1) == 0) goto joined_r0x0063e1eb;
  do {
    uVar4 = 0;
    do {
      if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
        ConsoleClient_WriteLine();
        Import_CloseHandle();
        return;
      }
      puVar2 = (undefined *)(uVar4 + 0x3c);
      if (puVar2 == (undefined *)0x0) {
        puVar2 = &DAT_008421a0;
      }
      SStr_PrintfVaStack(local_10c,0x104,s_Name___s_Info___s_Current_Value__00865330,
                   *(undefined4 *)(uVar4 + 0x14),puVar2,*(undefined4 *)(uVar4 + 0x20));
      piVar5 = &local_8;
      local_8 = 0;
      uVar3 = SStr_Len(local_10c);
      OsFile_WriteFile(uVar3,piVar5);
      if (local_8 == 0) {
        ConsoleClient_WriteLine();
        Import_CloseHandle();
        return;
      }
      uVar4 = *(uint *)(DAT_00c4ed98 + 4 + uVar4);
      if ((uVar4 & 1) != 0) break;
joined_r0x0063e1eb:
    } while (uVar4 != 0);
  } while( true );
}

