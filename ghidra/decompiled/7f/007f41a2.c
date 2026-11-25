
uint __fastcall XML_little2_scanNameOrPercent(int param_1,byte *param_2,int param_3,byte *param_4,byte *param_5)

{
  char cVar1;
  int iVar2;
  char cVar3;
  int in_EAX;
  undefined3 uVar8;
  byte *pbVar6;
  uint uVar7;
  byte bVar9;
  byte *pbVar10;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte bVar12;
  undefined4 *puVar11;
  char *unaff_EBX;
  undefined1 *unaff_EBP;
  int unaff_ESI;
  byte *unaff_EDI;
  char in_CF;
  undefined8 uVar13;
  char cVar4;
  int *piVar5;
  
  *(char *)(param_1 + 0x7f) = *(char *)(param_1 + 0x7f) + (char)in_EAX + in_CF;
  bVar12 = (byte)((uint)param_2 >> 8);
  bVar9 = *param_2;
  *param_2 = *param_2 + bVar12;
  pbVar10 = (byte *)(CONCAT22((short)((uint)param_1 >> 0x10),
                              CONCAT11((char)((uint)param_1 >> 8) + bVar12 + (char)param_2,
                                       (char)param_1)) + 1);
  cVar4 = (char)(in_EAX + 2);
  cVar1 = cVar4 + -0x41;
  uVar8 = (undefined3)((uint)(in_EAX + 2) >> 8);
  cVar3 = cVar1 - CARRY1(bVar9,bVar12);
  piVar5 = (int *)CONCAT31(uVar8,cVar3);
  iVar2 = unaff_ESI;
  pbVar6 = unaff_EDI;
  if ((SBORROW1(cVar4,'A') != SBORROW1(cVar1,CARRY1(bVar9,bVar12))) == cVar3 < '\0')
  goto LAB_007f4203;
  *(char *)piVar5 = (char)*piVar5 + cVar3;
  *piVar5 = (int)(pbVar10 + *piVar5);
  pbVar6 = (byte *)(CONCAT31(uVar8,cVar3 + *unaff_EBX + '\b') + 0x8080806);
  bVar9 = (byte)pbVar10;
  *pbVar6 = *pbVar6 | bVar9;
  *pbVar6 = *pbVar6 | bVar9;
  *pbVar6 = *pbVar6 | bVar9;
  *unaff_EDI = *unaff_EDI | (byte)pbVar6;
  unaff_EBP = &stack0xfffffffc;
  param_2 = param_4;
  if (param_4 == param_5) {
    return 0xfffffffc;
  }
  do {
    piVar5 = (int *)CONCAT31((int3)((uint)pbVar6 >> 8),param_4[1]);
    pbVar10 = param_4;
    iVar2 = param_3;
    pbVar6 = param_5;
LAB_007f4203:
    param_5 = pbVar6;
    param_3 = iVar2;
    param_4 = pbVar10;
    if ((char)piVar5 == '\0') {
      uVar13 = CONCAT44(param_2,(uint)*(byte *)(*param_4 + 0x4c + param_3));
    }
    else {
      uVar13 = XML_unicode_byte_type(piVar5);
      param_4 = extraout_ECX;
    }
    param_2 = (byte *)((ulonglong)uVar13 >> 0x20);
    switch((int)uVar13) {
    case 3:
      if (param_4 == param_2) {
        uVar7 = XML_little2_nameTok(param_3,param_4 + 2,param_5);
        return uVar7;
      }
      goto LAB_007f4246;
    default:
      param_4 = param_4 + 2;
      break;
    case 6:
      param_4 = param_4 + 3;
      break;
    case 7:
      param_4 = param_4 + 4;
      break;
    case 9:
      if (param_4 != param_2) {
LAB_007f429a:
        puVar11 = *(undefined4 **)(unaff_EBP + 0x14);
LAB_007f429d:
        *puVar11 = param_4;
        return 6;
      }
      pbVar10 = param_4 + 2;
      if (pbVar10 == param_5) {
        return 0xfffffffd;
      }
      if (param_4[3] == 0) {
        uVar7 = (uint)*(byte *)(*pbVar10 + 0x4c + param_3);
      }
      else {
        uVar7 = XML_unicode_byte_type(param_4[3]);
        pbVar10 = extraout_ECX_00;
      }
      if (uVar7 != 10) goto LAB_007f42e5;
      goto LAB_007f42e2;
    case 10:
      pbVar10 = param_4;
      if (param_4 != param_2) goto LAB_007f429a;
LAB_007f42e2:
      pbVar10 = pbVar10 + 2;
LAB_007f42e5:
      **(undefined4 **)(unaff_EBP + 0x14) = pbVar10;
      return 7;
    case 0x1e:
      puVar11 = *(undefined4 **)(unaff_EBP + 0x14);
      if (param_4 == param_2) {
        uVar7 = XML_little2_scanPercent(param_3,param_4 + 2,param_5);
        return uVar7 & (uVar7 == 0x16) - 1;
      }
      goto LAB_007f429d;
    }
    pbVar6 = (byte *)0x0;
  } while (param_4 != param_5);
LAB_007f4246:
  **(undefined4 **)(unaff_EBP + 0x14) = param_4;
  return 6;
}

