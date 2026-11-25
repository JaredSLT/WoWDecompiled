
undefined4 __fastcall ReturnOneUnlessFcbb0ZeroAndEcxOutside6b2e31(int *param_1)

{
  char cVar1;
  int *in_EAX;
  int iVar2;
  int extraout_ECX;
  undefined4 uStack00000004;
  
  *(char *)((int)&stack0x00000004 + (int)param_1 * 8) =
       *(char *)((int)&stack0x00000004 + (int)param_1 * 8) + (char)((uint)param_1 >> 8);
  cVar1 = (char)in_EAX;
  *(char *)in_EAX = (char)*in_EAX + cVar1;
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *in_EAX = (int)(*in_EAX + (int)in_EAX);
  *(char *)in_EAX = (char)*in_EAX + cVar1;
  *(char *)in_EAX = (char)*in_EAX + cVar1;
  *(char *)in_EAX = (char)*in_EAX + cVar1;
  *(char *)in_EAX = (char)*in_EAX + cVar1;
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *in_EAX = (int)(*in_EAX + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *in_EAX = (int)(*in_EAX + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *(char *)in_EAX = (char)*in_EAX + cVar1;
  *(char *)param_1 = (char)*param_1 + cVar1;
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *(char *)in_EAX = (char)*in_EAX + cVar1;
  *(char *)in_EAX = (char)*in_EAX + cVar1;
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *(char *)param_1 = (char)*param_1 + cVar1;
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *param_1 = (int)(*param_1 + (int)in_EAX);
  *(char *)in_EAX = (char)*in_EAX + cVar1;
  uStack00000004 = 0x5fccb5;
  iVar2 = Unit_C_IsSpellCastAnim();
  if ((((iVar2 == 0) && (extraout_ECX != 0x6b)) && (extraout_ECX != 0x2e)) && (extraout_ECX != 0x31)
     ) {
    return 0;
  }
  return 1;
}

