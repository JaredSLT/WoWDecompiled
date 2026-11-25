
float10 __fastcall SetCapture_DAT_00884e64_when_hit_DAT_00884e60(HWND param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  short sVar2;
  char cVar3;
  undefined4 in_EAX;
  undefined3 uVar5;
  int iVar4;
  int *piVar6;
  uint unaff_EBX;
  uint unaff_EDI;
  uint uVar7;
  float10 extraout_ST0;
  
  uVar5 = (undefined3)((uint)in_EAX >> 8);
  cVar3 = in(0xde);
  piVar6 = (int *)(param_2 + 1);
  cVar3 = cVar3 + (char)((uint)piVar6 >> 8);
  *(char *)&param_1->unused = (char)param_1->unused + cVar3;
  cVar3 = cVar3 + *(char *)CONCAT31(uVar5,cVar3);
  iVar4 = CONCAT31(uVar5,cVar3);
  *piVar6 = *piVar6 + iVar4;
  *(char *)&param_1->unused = (char)param_1->unused + cVar3;
  *(char *)&param_1->unused = (char)param_1->unused + (char)param_1;
  sVar2 = *(short *)(param_2 + 2);
  uVar7 = unaff_EDI | unaff_EBX | unaff_EBX;
  cVar3 = (char)param_2;
  pcVar1 = (char *)(uVar7 + unaff_EBX * 8);
  *pcVar1 = *pcVar1 + cVar3 + '\x03';
  pcVar1 = (char *)(uVar7 + unaff_EBX * 8);
  *pcVar1 = *pcVar1 + cVar3 + '\x04';
  pcVar1 = (char *)(uVar7 + unaff_EBX * 8);
  *pcVar1 = *pcVar1 + cVar3 + '\x05';
  DAT_00884e60 = param_2 + 6;
  pcVar1 = (char *)(iVar4 + -0x6f6f6f70);
  *pcVar1 = *pcVar1 + (char)DAT_00884e60;
  DAT_00884e68 = 0;
  if ((DAT_00884e60 != 2) && ((DAT_00884e60 < 10 || (0x11 < DAT_00884e60)))) {
    DAT_00884e64 = 0;
    return (float10)sVar2;
  }
  SetFocus(param_1);
  GetWindowRect(param_1,(LPRECT)&DAT_00884e0c);
  DAT_00884e54 = (int)(short)param_3;
  DAT_00884e58 = (int)param_3._2_2_;
  SetCapture(param_1);
  DAT_00884e64 = 1;
  return extraout_ST0;
}

