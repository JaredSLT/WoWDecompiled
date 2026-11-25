
void __fastcall EvtKeyDown_ZeroField1c4_UnlinkList1d0(int *param_1,int param_2)

{
  int *piVar1;
  char *in_EAX;
  int *piVar2;
  int *unaff_EBX;
  int unaff_ESI;
  
  *(char *)(unaff_ESI + 0x47) = *(char *)(unaff_ESI + 0x47) + (char)in_EAX;
  *(char *)(unaff_ESI + 0x47) = *(char *)(unaff_ESI + 0x47) + (char)param_2 + '\x02';
  *(char *)(param_2 + 0x4a) = *(char *)(param_2 + 0x4a) + (char)((uint)param_1 >> 8);
  *in_EAX = *in_EAX + (char)in_EAX;
  *unaff_EBX = (int)(in_EAX + *unaff_EBX + *param_1 + *unaff_EBX + *unaff_EBX);
  param_1[0x71] = 0;
  Import_EnterCriticalSection();
  while ((piVar1 = (int *)param_1[0x74], ((uint)piVar1 & 1) == 0 && (piVar1 != (int *)0x0))) {
    if (*piVar1 != 0) {
      piVar2 = (int *)EvtKeyQueue_NextObject(0xffffffff);
      *piVar2 = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    SMem3_FreeLockedAlways1(piVar1,s___AUEvtKeyDown___00832dac,0xfffffffe,0);
  }
  Import_LeaveCriticalSection_3();
  return;
}

