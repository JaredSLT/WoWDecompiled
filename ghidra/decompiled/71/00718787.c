
char __fastcall M2Model_Step(char *param_1,uint param_2)

{
  char in_AL;
  char unaff_BH;
  int unaff_EBP;
  
  *(uint *)(unaff_EBP + 0x71) = *(uint *)(unaff_EBP + 0x71) ^ param_2;
  *param_1 = *param_1 + unaff_BH;
  return in_AL + 'j';
}

