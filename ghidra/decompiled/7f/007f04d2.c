
undefined4 __fastcall XmlScanNameOrCharRefOnTok(int *param_1)

{
  char cVar1;
  undefined4 in_EAX;
  int iVar2;
  byte *pbVar4;
  undefined4 uVar5;
  byte *pbVar6;
  char cVar7;
  undefined4 unaff_EBX;
  uint *unaff_EDI;
  char *pcVar8;
  int iStack_7f04;
  byte *pbStack_7f00;
  byte *pbStack_7efc;
  undefined4 *puStack_7ef8;
  int *piVar3;
  
  cVar7 = (char)((uint)param_1 >> 8);
  pcVar8 = (char *)((int)unaff_EDI + *unaff_EDI);
  iVar2 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + '\x7f') + *(int *)((int)pcVar8 * 3) +
          (uint)CARRY4((uint)unaff_EDI,*unaff_EDI);
  *pcVar8 = *pcVar8 + cVar7;
  cVar1 = (char)iVar2 + '\x7f';
  piVar3 = (int *)CONCAT31((int3)((uint)iVar2 >> 8),cVar1);
  pcVar8 = (char *)(CONCAT22((short)((uint)unaff_EBX >> 0x10),
                             CONCAT11((char)((uint)unaff_EBX >> 8) + cVar7,(char)unaff_EBX)) + 4);
  *pcVar8 = *pcVar8 + (char)param_1;
  *(char *)piVar3 = (char)*piVar3 + cVar1;
  DAT_02010505 = DAT_02010505 + cVar1;
  pcVar8 = (char *)((int)piVar3 + *piVar3 + 0x4040505);
  cVar1 = (char)pcVar8 + '\x7f';
  pcVar8 = (char *)CONCAT31((int3)((uint)pcVar8 >> 8),cVar1);
  *pcVar8 = *pcVar8 + cVar1;
  *pcVar8 = *pcVar8 + cVar1;
  *param_1 = (int)(pcVar8 + *param_1);
  *param_1 = (int)(pcVar8 + *param_1);
  *param_1 = (int)(pcVar8 + *param_1);
  *param_1 = (int)(pcVar8 + *param_1);
  *pcVar8 = *pcVar8 + cVar1;
  *param_1 = (int)(pcVar8 + *param_1);
  *param_1 = (int)(pcVar8 + *param_1);
  *param_1 = (int)(pcVar8 + *param_1);
  *param_1 = (int)(pcVar8 + *param_1);
  pcVar8[-0x6f6f6f70] = pcVar8[-0x6f6f6f70] + (char)((int)in_EAX >> 0x1f);
  pbVar4 = pbStack_7f00;
  if (pbStack_7f00 == pbStack_7efc) {
    return 0xfffffffc;
  }
  do {
    switch(*(undefined1 *)(*pbVar4 + 0x4c + iStack_7f04)) {
    case 2:
      *puStack_7ef8 = pbVar4;
      return 0;
    case 3:
      if (pbVar4 == pbStack_7f00) {
        uVar5 = XmlScanNameOrCharRef();
        return uVar5;
      }
      goto LAB_007f0572;
    default:
      pbVar4 = pbVar4 + 1;
      break;
    case 5:
      pbVar4 = pbVar4 + 2;
      break;
    case 6:
      pbVar4 = pbVar4 + 3;
      break;
    case 7:
      pbVar4 = pbVar4 + 4;
      break;
    case 9:
      if (pbVar4 == pbStack_7f00) {
        pbVar6 = pbVar4 + 1;
        if (pbVar6 != pbStack_7efc) {
          if (*(char *)(*pbVar6 + 0x4c + iStack_7f04) == '\n') {
            pbVar6 = pbVar4 + 2;
          }
          *puStack_7ef8 = pbVar6;
          return 7;
        }
        return 0xfffffffd;
      }
      goto LAB_007f05f4;
    case 10:
      if (pbVar4 == pbStack_7f00) {
        *puStack_7ef8 = pbVar4 + 1;
        return 7;
      }
      goto LAB_007f05f4;
    case 0x15:
      if (pbVar4 == pbStack_7f00) {
        *puStack_7ef8 = pbVar4 + 1;
        return 0x27;
      }
LAB_007f05f4:
      *puStack_7ef8 = pbVar4;
      return 6;
    }
  } while (pbVar4 != pbStack_7efc);
LAB_007f0572:
  *puStack_7ef8 = pbVar4;
  return 6;
}

