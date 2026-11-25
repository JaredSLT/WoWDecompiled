
int __fastcall
Utf8ToUtf16_DAT_008011a8_WriteCounts(int param_1,int param_2,byte *param_3,short *param_4,int *param_5,int *param_6)

{
  byte *pbVar1;
  char *pcVar2;
  byte *pbVar3;
  int in_EAX;
  short *psVar4;
  short *psVar5;
  int iVar6;
  uint uVar7;
  int unaff_EBP;
  int unaff_ESI;
  int iVar8;
  byte *pbVar9;
  bool bVar10;
  byte *pbStack_8;
  
  pbVar3 = param_3;
  *(char *)(unaff_ESI + -0x62ffbe58) =
       *(char *)(unaff_ESI + -0x62ffbe58) + (char)((uint)in_EAX >> 8);
  pcVar2 = (char *)(in_EAX + -0x5774ffbf + unaff_EBP * 4);
  *pcVar2 = *pcVar2 + (char)param_2;
  psVar4 = (short *)(param_1 + 1);
  *(char *)(unaff_EBP + -0x6fffbe58) = *(char *)(unaff_EBP + -0x6fffbe58) + (char)in_EAX;
  if (param_4 == (short *)0x7fffffff) {
    pbStack_8 = (byte *)0xffffffff;
  }
  else {
    pbStack_8 = param_3 + (int)param_4;
  }
  bVar10 = param_3 < pbStack_8;
  param_3 = (byte *)0x0;
  psVar5 = psVar4;
  pbVar9 = pbVar3;
  if (bVar10) {
    param_4 = (short *)(param_1 + 3);
    do {
      uVar7 = (uint)(byte)(&DAT_008011a8)[*pbVar9];
      if (pbStack_8 <= pbVar9 + uVar7) {
        param_3 = (byte *)(-1 - uVar7);
        goto LAB_0041aa72;
      }
      iVar8 = 0;
      iVar6 = 0;
      switch(uVar7) {
      case 5:
        iVar8 = 1;
        iVar6 = (uint)*pbVar9 << 6;
      case 4:
        pbVar1 = pbVar9 + iVar8;
        iVar8 = iVar8 + 1;
        iVar6 = (iVar6 + (uint)*pbVar1) * 0x40;
      case 3:
        pbVar1 = pbVar9 + iVar8;
        iVar8 = iVar8 + 1;
        iVar6 = (iVar6 + (uint)*pbVar1) * 0x40;
      case 2:
        pbVar1 = pbVar9 + iVar8;
        iVar8 = iVar8 + 1;
        iVar6 = (iVar6 + (uint)*pbVar1) * 0x40;
      case 1:
        pbVar1 = pbVar9 + iVar8;
        iVar8 = iVar8 + 1;
        iVar6 = (iVar6 + (uint)*pbVar1) * 0x40;
      case 0:
        iVar6 = iVar6 + (uint)pbVar9[iVar8];
        iVar8 = iVar8 + 1;
      }
      uVar7 = iVar6 - *(int *)(&DAT_00801190 + uVar7 * 4);
      if (psVar4 + param_2 <= psVar5) {
LAB_0041aa6b:
        param_3 = (byte *)0x1;
        goto LAB_0041aa72;
      }
      if (uVar7 < 0x10000) {
        *psVar5 = (short)uVar7;
        psVar5 = psVar5 + 1;
        if (uVar7 == 0) goto LAB_0041aa72;
      }
      else {
        if (uVar7 < 0x110000) {
          if (psVar4 + param_2 <= param_4) goto LAB_0041aa6b;
          *psVar5 = (short)(uVar7 - 0x10000 >> 10) + -0x2800;
          psVar5 = psVar5 + 1;
          param_4 = param_4 + 1;
          *psVar5 = ((ushort)(uVar7 - 0x10000) & 0x3ff) + 0xdc00;
        }
        else {
          *psVar5 = -3;
        }
        psVar5 = psVar5 + 1;
      }
      param_4 = param_4 + 1;
      pbVar9 = pbVar9 + iVar8;
    } while (pbVar9 < pbStack_8);
  }
  param_3 = (byte *)0xffffffff;
LAB_0041aa72:
  if (param_6 != (int *)0x0) {
    *param_6 = (int)pbVar9 - (int)pbVar3;
  }
  if (param_5 != (int *)0x0) {
    *param_5 = (int)psVar5 - (int)psVar4 >> 1;
  }
  return (int)param_3;
}

