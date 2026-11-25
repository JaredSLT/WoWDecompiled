
void __fastcall
ObjectMgr_ReadThenSkipLivingMove(undefined4 param_1,char param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6)

{
  int in_EAX;
  int unaff_EBX;
  int unaff_EBP;
  
  *(char *)(unaff_EBP + 0x46) = -*(char *)(unaff_EBP + 0x46);
  *(char *)(unaff_EBX + 0xe00465d) = *(char *)(unaff_EBX + 0xe00465d) + (char)((uint)param_1 >> 8);
  *(char *)(param_5 + 1) = *(char *)(param_5 + 1) + (char)((uint)in_EAX >> 8);
  *(char *)(param_6 + 1) = *(char *)(param_6 + 1) + (char)((uint)unaff_EBX >> 8);
  *(char *)(in_EAX + -0x6f6f6f70) = *(char *)(in_EAX + -0x6f6f6f70) + param_2;
  param_3 = 0x465eb1;
  TheByteReader_OrShiftedBytes();
  param_3 = 0x465eb8;
  ObjectMgr_SkipLivingMove();
  return;
}

