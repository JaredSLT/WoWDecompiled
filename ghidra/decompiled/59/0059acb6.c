
int * __fastcall CGxDeviceD3d_Step(undefined4 param_1,char *param_2,undefined4 param_3,char *param_4)

{
  char *pcVar1;
  char cVar2;
  char cVar5;
  char *in_EAX;
  undefined3 uVar6;
  int *piVar4;
  char cVar7;
  char cVar8;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_EDI;
  undefined2 in_ES;
  int in_stack_00000024;
  int *piStack_d8;
  undefined4 uVar3;
  
  *unaff_EDI = in_EAX;
  pcVar1 = (char *)(unaff_EBX + 0x59 + unaff_EBP * 4);
  cVar7 = (char)param_2;
  *pcVar1 = *pcVar1 + cVar7;
  *(char *)(unaff_EBX + -0x55) = *(char *)(unaff_EBX + -0x55) + (char)in_EAX;
  cVar2 = (char)((uint)param_2 >> 8);
  *param_2 = *param_2 + cVar2;
  unaff_EDI[1] = in_EAX;
  cVar5 = (char)((uint)in_EAX >> 8);
  *param_4 = *param_4 + cVar5;
  unaff_EDI[2] = in_EAX;
  *in_EAX = *in_EAX + cVar7;
  unaff_EDI[3] = in_EAX;
  pcVar1 = (char *)(unaff_EBX + -0x53f6ffa7 + unaff_EBP * 4);
  *pcVar1 = *pcVar1 + cVar2;
  unaff_EDI[4] = in_EAX;
  unaff_EDI[5] = in_EAX;
  uVar6 = (undefined3)((uint)in_EAX >> 8);
  cVar8 = (char)((uint)unaff_EBX >> 8);
  cVar2 = (char)in_EAX + cVar8;
  uVar3 = CONCAT31(uVar6,cVar2);
  unaff_EDI[6] = uVar3;
  unaff_EDI[7] = uVar3;
  (&stack0x01000081)[unaff_EBP * 4] = (&stack0x01000081)[unaff_EBP * 4] + cVar7;
  piStack_d8 = (int *)CONCAT22(piStack_d8._2_2_,in_ES);
  piVar4 = (int *)CONCAT31(uVar6,cVar2 + *(char *)CONCAT22((short)((uint)unaff_EBX >> 0x10),
                                                           CONCAT11(cVar8 + cVar5,(char)unaff_EBX))
                                 + '\x05');
  if (*piStack_d8 == 0) {
    piVar4 = (int *)(**(code **)(**(int **)(in_stack_00000024 + 0x38a8) + 0x1d8))();
    if (piVar4 == (int *)0x0) {
      *piStack_d8 = (int)piStack_d8;
      piVar4 = piStack_d8;
    }
  }
  return piVar4;
}

