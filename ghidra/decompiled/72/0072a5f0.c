
void Player_C_RefreshBattlefieldScore(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  int local_540 [160];
  int local_2c0 [160];
  undefined1 local_40 [32];
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (((DAT_00cf06e4 != 0) && (iVar3 = thunk_CEzLcd_HandleIsSet(), iVar3 != 0)) &&
     (cVar2 = LCD_SlotIndexIsValid(), cVar2 != '\0')) {
    uVar11 = 0x90;
    uVar9 = TheActivePlayerGetter(0x90);
    local_1c = TheTypedLookup(uVar9,uVar11);
    if (local_1c != 0) {
      local_20 = DAT_00b6ebc4;
      local_10 = 0;
      local_18 = 0;
      local_8 = 0;
      local_c = 0;
      bVar8 = true;
      local_14 = 0;
      if (0 < DAT_00b6ebc4) {
        piVar4 = local_2c0;
        piVar7 = local_540;
        do {
          if ((local_14 < DAT_00b6ebc0) &&
             (piVar1 = (int *)(&DAT_00b6e880)[local_14], piVar1 != (int *)0x0)) {
            if ((*piVar1 == **(int **)(local_1c + 8)) && (piVar1[1] == (*(int **)(local_1c + 8))[1])
               ) {
              SStr_PrintfVaStack(local_40,0x20,&DAT_00835154,piVar1[2]);
              puVar10 = local_40;
              uVar11 = LCD_BstFindField1c(puVar10);
              CEzLcd_UpdateNodeTextOrCopyBuf(uVar11,puVar10);
              SStr_PrintfVaStack(local_40,0x20,&DAT_00835154,piVar1[4]);
              puVar10 = local_40;
              uVar11 = LCD_BstFindField1c(puVar10);
              CEzLcd_UpdateNodeTextOrCopyBuf(uVar11,puVar10);
              SStr_PrintfVaStack(local_40,0x20,&DAT_00835154,piVar1[3]);
              puVar10 = local_40;
              uVar11 = LCD_BstFindField1c(puVar10);
              CEzLcd_UpdateNodeTextOrCopyBuf(uVar11,puVar10);
              bVar8 = piVar1[6] != 0;
            }
            if (piVar1[6] == 0) {
              local_18 = local_18 + 1;
              piVar7[2] = *piVar1;
              piVar7[3] = piVar1[1];
              *piVar7 = piVar1[2];
              piVar7 = piVar7 + 4;
              local_c = local_c + 1;
            }
            else {
              local_10 = local_10 + 1;
              piVar4[2] = *piVar1;
              piVar4[3] = piVar1[1];
              *piVar4 = piVar1[2];
              piVar4 = piVar4 + 4;
              local_8 = local_8 + 1;
            }
          }
          local_14 = local_14 + 1;
        } while ((int)local_14 < local_20);
      }
      iVar3 = 0;
      if (bVar8) {
        CRT_qsort(local_2c0,local_8,0x10,SubFirstDword_Param2MinusParam1);
        piVar4 = local_2c0;
        iVar5 = local_8;
      }
      else {
        CRT_qsort(local_540,local_c,0x10,SubFirstDword_Param2MinusParam1);
        piVar4 = local_540;
        iVar5 = local_c;
      }
      if (0 < iVar5) {
        piVar4 = piVar4 + 2;
        do {
          if ((*piVar4 == **(int **)(local_1c + 8)) && (piVar4[1] == (*(int **)(local_1c + 8))[1]))
          break;
          piVar4 = piVar4 + 4;
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar5);
      }
      SStr_PrintfVaStack(local_40,0x20,&DAT_00835154,iVar3 + 1);
      puVar10 = local_40;
      uVar11 = LCD_BstFindField1c(puVar10);
      CEzLcd_UpdateNodeTextOrCopyBuf(uVar11,puVar10);
      iVar3 = thunk_ServerLink_TruncTickOrTsc();
      uVar6 = iVar3 - DAT_00cf0704;
      SStr_PrintfVaStack(local_40,0x20,s__d____d_00874444,local_10,local_18);
      puVar10 = local_40;
      uVar11 = LCD_BstFindField1c(puVar10);
      CEzLcd_UpdateNodeTextOrCopyBuf(uVar11,puVar10);
      SStr_PrintfVaStack(local_40,0x20,&DAT_00835154,uVar6 / 60000);
      puVar10 = local_40;
      uVar11 = LCD_BstFindField1c(puVar10);
      CEzLcd_UpdateNodeTextOrCopyBuf(uVar11,puVar10);
      Send_Opcode2e0_Rate5000();
    }
  }
  return;
}

