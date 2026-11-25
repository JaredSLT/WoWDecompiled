
void __fastcall SWING_AllocAndStampBothSlots(char *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 in_AL;
  char cVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 unaff_EBX;
  undefined1 *unaff_EDI;
  int iVar4;
  
  *unaff_EDI = in_AL;
  in(0x60);
  *param_1 = *param_1 + (char)param_2;
  in(0x60);
  piVar3 = (int *)CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + (char)unaff_EBX);
  in(0x60);
  unaff_EDI[0x1a0060e5] = unaff_EDI[0x1a0060e5] + (char)((uint)unaff_EBX >> 8);
  pcVar2 = (char *)in(0x60);
  cVar1 = (char)pcVar2;
  *pcVar2 = *pcVar2 + cVar1;
  *(char *)piVar3 = (char)*piVar3 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *param_2 = (int)(pcVar2 + *param_2);
  *piVar3 = (int)(pcVar2 + *piVar3);
  *(char **)(pcVar2 + (int)&stack0x00000000) = pcVar2 + *(int *)(pcVar2 + (int)&stack0x00000000);
  *(char *)piVar3 =
       (char)*piVar3 +
       cVar1 + '\x03' +
       (char)*(undefined4 *)((int)piVar3 + CONCAT31((int3)((uint)pcVar2 >> 8),cVar1 + '\x03')) +
       '\x05';
  piVar3 = piVar3 + 0x34d;
  iVar4 = 2;
  do {
    if (*piVar3 != 0) {
      SWING_AllocAndStampIfBoth(param_4);
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}

