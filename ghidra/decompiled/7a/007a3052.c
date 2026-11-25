
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall Return_Param3_Times_Field8_Or_DAT_00cf550c(char *param_1,undefined4 param_2,float param_3)

{
  float fVar1;
  byte *in_EAX;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  float afStack_14 [4];
  
  piVar4 = (int *)CONCAT22((short)((uint)param_2 >> 0x10),
                           CONCAT11(((byte)((uint)param_2 >> 8) | *in_EAX) - *in_EAX,(char)param_2))
  ;
  pcVar2 = (char *)((uint)in_EAX ^ 0x7a30);
  *piVar4 = (int)(pcVar2 + *piVar4);
  *param_1 = *param_1 + (char)pcVar2;
  *piVar4 = *piVar4 + CONCAT31((int3)((uint)pcVar2 >> 8),(char)pcVar2 + *pcVar2);
  afStack_14[0] = 0.0;
  afStack_14[1] = 0.0;
  afStack_14[2] = 0.0;
  afStack_14[3] = 0.0;
  if ((*(byte *)(*(int *)(param_1 + 0xc) + 0x3c) & 2) != 0) {
    CLayoutFrame_SetDeferBit2(0);
  }
  iVar3 = CLayoutFrame_CopyCachedRect(afStack_14);
  if (iVar3 != 0) {
    iVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0x24))();
    if (iVar3 != 0) {
      fVar1 = -afStack_14[0];
      afStack_14[0] = afStack_14[0] + fVar1;
      afStack_14[2] = fVar1 + afStack_14[2];
    }
    switch(*(undefined4 *)(param_1 + 0x10)) {
    case 0:
    case 1:
    case 2:
      return (float10)param_3 * (float10)*(float *)(param_1 + 8) + (float10)afStack_14[2];
    case 3:
    case 4:
    case 5:
      return (float10)param_3 * (float10)*(float *)(param_1 + 8) +
             ((float10)afStack_14[2] + (float10)afStack_14[0]) * (float10)_DAT_007ffa24;
    case 6:
    case 7:
    case 8:
      return (float10)param_3 * (float10)*(float *)(param_1 + 8) + (float10)afStack_14[0];
    }
  }
  return (float10)_DAT_00cf550c;
}

