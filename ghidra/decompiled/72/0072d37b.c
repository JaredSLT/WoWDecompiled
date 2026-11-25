
/* WARNING: Instruction at (ram,0x0072d366) overlaps instruction at (ram,0x0072d365)
    */

char * __fastcall Code_9043d372(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  char *in_EAX;
  byte bVar10;
  int unaff_EBX;
  int unaff_EBP;
  byte in_CF;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  
  bVar13 = unaff_EBX + 1 != 0;
  bVar10 = (byte)param_1;
  iVar2 = *param_2;
  *param_2 = *param_2 << (bVar10 & 0x1f);
  bVar6 = ((uint)param_1 & 0x1f) != 0;
  bVar4 = ((uint)param_1 & 0x1f) != 0;
  bVar5 = *param_2 != 0;
  iVar3 = *param_2;
  *param_2 = *param_2 << (bVar10 & 0x1f);
  bVar7 = ((uint)param_1 & 0x1f) != 0;
  bVar11 = (bool)(!bVar7 & (!bVar6 & in_CF | (bVar6 && iVar2 << (bVar10 & 0x1f) - 1 < 0)) |
                 (bVar7 && iVar3 << (bVar10 & 0x1f) - 1 < 0));
  bVar6 = ((uint)param_1 & 0x1f) != 0;
  bVar7 = *param_2 != 0;
  cVar9 = (char)in_EAX;
  if (!bVar11 && ((bVar6 || (bVar4 || bVar13) && (!bVar4 || bVar5)) && (!bVar6 || bVar7))) {
    *in_EAX = *in_EAX + cVar9;
    return in_EAX;
  }
  iVar2 = *param_2;
  *param_2 = *param_2 << (bVar10 & 0x1f);
  bVar8 = ((uint)param_1 & 0x1f) != 0;
  bVar12 = (bool)(!bVar8 & bVar11 | (bVar8 && iVar2 << (bVar10 & 0x1f) - 1 < 0));
  bVar11 = ((uint)param_1 & 0x1f) != 0;
  bVar8 = *param_2 != 0;
  if (!bVar12 &&
      ((bVar11 || (bVar6 || (bVar4 || bVar13) && (!bVar4 || bVar5)) && (!bVar6 || bVar7)) &&
      (!bVar11 || bVar8))) {
    *in_EAX = *in_EAX;
    *in_EAX = *in_EAX + cVar9;
    *in_EAX = *in_EAX + cVar9;
    *(char *)(unaff_EBP + -0x3e) = *(char *)(unaff_EBP + -0x3e) + (char)(unaff_EBX + 1);
    param_1[0x31] = 0;
    return in_EAX;
  }
  if (!bVar12 &&
      ((bVar11 || (bVar6 || (bVar4 || bVar13) && (!bVar4 || bVar5)) && (!bVar6 || bVar7)) &&
      (!bVar11 || bVar8))) {
    *in_EAX = *in_EAX + cVar9;
    *in_EAX = *in_EAX + cVar9;
  }
  else if (bVar12 || (!bVar11 &&
                      (!bVar6 && (!bVar4 && !bVar13 || bVar4 && !bVar5) || bVar6 && !bVar7) ||
                     bVar11 && !bVar8)) {
    uVar1 = in((short)param_2);
    *param_1 = uVar1;
    *param_2 = *param_2 << (bVar10 & 0x1f);
    return in_EAX;
  }
  return in_EAX;
}

