
void __fastcall switchD_0052fe1d::switchdataD_0052fe38(undefined4 param_1,char *param_2)

{
  int *piVar1;
  char cVar2;
  undefined3 uVar4;
  char *unaff_ESI;
  undefined4 uStack0000000c;
  char *in_stack_00000010;
  int *in_stack_00000014;
  char *in_stack_00000018;
  int in_stack_0000001c;
  int iVar3;
  
  *unaff_ESI = *unaff_ESI + (char)((uint)param_1 >> 8);
  *param_2 = *param_2 + '\x01';
  *in_stack_00000018 = *in_stack_00000018 + (char)in_stack_00000018;
  uVar4 = (undefined3)((uint)in_stack_00000018 >> 8);
  cVar2 = (char)in_stack_00000018 + *in_stack_00000010 + *in_stack_00000010 + *in_stack_00000010 +
          (char)*in_stack_00000014 + *in_stack_00000010 + *in_stack_00000010 + *in_stack_00000010 +
          *in_stack_00000010 + *in_stack_00000010 + *in_stack_00000010 + *in_stack_00000010 +
          *in_stack_00000010 + *in_stack_00000010 + *in_stack_00000010 + *in_stack_00000010 +
          (char)*in_stack_00000014 + *in_stack_00000010 + *in_stack_00000010 + *in_stack_00000010 +
          *in_stack_00000010 + *in_stack_00000010 + *in_stack_00000010;
  iVar3 = CONCAT31(uVar4,cVar2);
  *in_stack_00000014 = *in_stack_00000014 + iVar3;
  *in_stack_00000014 = *in_stack_00000014 + iVar3;
  iVar3 = CONCAT31(uVar4,cVar2 + *in_stack_00000010 + *in_stack_00000010 + *in_stack_00000010 +
                         *in_stack_00000010 + *in_stack_00000010 + *in_stack_00000010 +
                         (char)*in_stack_00000014);
  *in_stack_00000014 = *in_stack_00000014 + iVar3;
  piVar1 = (int *)(iVar3 + -0x6f6f6f70);
  *piVar1 = (int)(in_stack_00000010 + *piVar1);
  if ((in_stack_00000014[0xc5] != 0) && (in_stack_00000014[0xc6] != 8)) {
    if ((in_stack_0000001c != 0) || (in_stack_00000014[0xc6] != 7)) {
      uStack0000000c = 0x52fec7;
      thunk_CLayoutFrame_ReleaseAnchors();
    }
    switch(in_stack_00000014[0xc6]) {
    case 0:
      break;
    case 1:
      uStack0000000c = 1;
      CLayoutFrame_SetPoint(6,in_stack_00000014[0xc5]);
      return;
    case 2:
      uStack0000000c = 1;
      CLayoutFrame_SetPoint(2,in_stack_00000014[0xc5]);
      return;
    case 3:
      uStack0000000c = 1;
      CLayoutFrame_SetPoint(0,in_stack_00000014[0xc5]);
      return;
    case 4:
      uStack0000000c = 1;
      CLayoutFrame_SetPoint(6,in_stack_00000014[0xc5]);
      return;
    case 5:
      break;
    default:
      goto switchD_0052fed6_default;
    }
    uStack0000000c = 1;
    CLayoutFrame_SetPoint(8,in_stack_00000014[0xc5]);
  }
switchD_0052fed6_default:
  return;
}

