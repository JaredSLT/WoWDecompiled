
/* WARNING: Instruction at (ram,0x007f0627) overlaps instruction at (ram,0x007f0625)
    */

uint __fastcall
XmlScanNameOrPercentTok(int param_1,byte *param_2,int param_3,byte *param_4,byte *param_5,undefined4 *param_6)

{
  byte *pbVar1;
  undefined4 uVar2;
  short in_AX;
  int *piVar3;
  char *pcVar4;
  byte *pbVar5;
  uint uVar6;
  byte bVar7;
  char *unaff_EBX;
  undefined4 *unaff_EDI;
  
  piVar3 = (int *)(in_AX + 0x1086017d);
  param_1 = param_1 + -1;
  if (param_1 != 0 && piVar3 == (int *)0x0) {
    *(char *)piVar3 = *(char *)piVar3 + (char)piVar3;
    *piVar3 = *piVar3 + param_1;
    piVar3 = (int *)CONCAT31((int3)((uint)piVar3 >> 8),(char)piVar3 + *unaff_EBX + '\b');
  }
  pbVar1 = (byte *)(unaff_EDI + 1);
  uVar2 = in((short)param_2);
  *unaff_EDI = uVar2;
  pcVar4 = (char *)((int)piVar3 + 0x100007f);
  *param_2 = *param_2 | (byte)pcVar4;
  pbVar5 = (byte *)(pcVar4 + *(int *)(pcVar4 + param_1) + 0x8080806);
  bVar7 = (byte)param_1;
  *pbVar5 = *pbVar5 | bVar7;
  *pbVar5 = *pbVar5 | bVar7;
  *pbVar5 = *pbVar5 | bVar7;
  *pbVar1 = *pbVar1 | (byte)pbVar5;
  pbVar5 = param_4;
  if (param_4 == param_5) {
    return 0xfffffffc;
  }
  do {
    switch(*(undefined1 *)(*pbVar5 + 0x4c + param_3)) {
    case 3:
      if (pbVar5 == param_4) {
        uVar6 = XmlScanNameOrCharRef(param_3,pbVar5 + 1,param_5,param_6);
        return uVar6;
      }
      goto LAB_007f0692;
    default:
      pbVar5 = pbVar5 + 1;
      break;
    case 5:
      pbVar5 = pbVar5 + 2;
      break;
    case 6:
      pbVar5 = pbVar5 + 3;
      break;
    case 7:
      pbVar5 = pbVar5 + 4;
      break;
    case 9:
      if (pbVar5 != param_4) goto LAB_007f06e2;
      pbVar5 = pbVar5 + 1;
      if (pbVar5 == param_5) {
        return 0xfffffffd;
      }
      if (*(char *)(*pbVar5 + 0x4c + param_3) != '\n') goto LAB_007f070a;
      goto LAB_007f0709;
    case 10:
      if (pbVar5 != param_4) goto LAB_007f06e2;
LAB_007f0709:
      pbVar5 = pbVar5 + 1;
LAB_007f070a:
      *param_6 = pbVar5;
      return 7;
    case 0x1e:
      if (pbVar5 == param_4) {
        uVar6 = XmlScanPercentTok(param_3,pbVar5 + 1,param_5,param_6,pbVar1);
        return uVar6 & (uVar6 == 0x16) - 1;
      }
LAB_007f06e2:
      *param_6 = pbVar5;
      return 6;
    }
  } while (pbVar5 != param_5);
LAB_007f0692:
  *param_6 = pbVar5;
  return 6;
}

