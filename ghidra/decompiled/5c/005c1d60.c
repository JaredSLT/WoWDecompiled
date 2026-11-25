
void __fastcall CGxStringBatch_PopOrAlloc(char param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  
  piVar3 = DAT_00c2b848;
  if ((((uint)DAT_00c2b848 & 1) == 0) && (DAT_00c2b848 != (int *)0x0)) {
    iVar1 = *DAT_00c2b848;
    if (iVar1 != 0) {
      uVar4 = DAT_00c2b848[1];
      piVar2 = DAT_00c2b848 + 1;
      if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
        piVar5 = (int *)((int)DAT_00c2b848 + (uVar4 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar5 = (int *)(uVar4 & 0xfffffffe);
      }
      *piVar5 = iVar1;
      *(int *)(*piVar3 + 4) = *piVar2;
      *piVar3 = 0;
      *piVar2 = 0;
    }
  }
  else {
    piVar2 = (int *)SMem3_AllocThenZeroIfFlag8(0x34,s___AUCGxStringBatch___0085f534,0xfffffffe,8);
    piVar3 = (int *)0x0;
    if (piVar2 != (int *)0x0) {
      *piVar2 = 0;
      piVar2[1] = 0;
      piVar2[2] = 0;
      CGxStringBatch_InitFontDescHead();
      piVar2[4] = -0x22222223;
      CGxStringBatch_ResetFontDescSentinel();
      piVar2[8] = 0;
      piVar2[9] = 0;
      piVar2[10] = 0;
      piVar2[0xb] = 0;
      piVar2[3] = (int)&PTR_FUN_0080a884;
      piVar2[7] = 0;
      CGxStringBatch_RebindFontList(0xc);
      piVar2[0xc] = -1;
      piVar3 = piVar2;
    }
  }
  if (param_1 == '\0') {
    uVar4 = piVar3[2] & 0xfffffffe;
  }
  else {
    uVar4 = piVar3[2] | 1;
  }
  piVar3[2] = uVar4;
  if (param_2 != '\0') {
    piVar3[2] = piVar3[2] | 2;
    return;
  }
  piVar3[2] = piVar3[2] & 0xfffffffd;
  return;
}

