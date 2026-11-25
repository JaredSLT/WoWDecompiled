
void __fastcall GuardByte1c_RestoreOff300(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  byte *in_EAX;
  byte *pbVar3;
  byte *pbVar4;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_retaddr;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  iVar2 = param_3;
  *(char *)(param_1 + -0x32ff814e) = *(char *)(param_1 + -0x32ff814e) + (char)param_1;
  cVar1 = (char)((uint)param_2 >> 8);
  *(char *)(unaff_EBX + -0x5cff814e) = *(char *)(unaff_EBX + -0x5cff814e) + cVar1;
  pbVar4 = (byte *)CONCAT22((short)((uint)param_2 >> 0x10),
                            CONCAT11(cVar1 + '~',(char)((uint)unaff_EBX >> 8) + '~'));
  pbVar3 = (byte *)CONCAT31((int3)((uint)param_1 >> 8),0x7e);
  *(char *)(unaff_EBP + -0x4e) = *(char *)(unaff_EBP + -0x4e) + '~';
  *in_EAX = *in_EAX + 0x7e;
  *in_EAX = *in_EAX | 0x7e;
  *in_EAX = *in_EAX | 0x7e;
  *in_EAX = *in_EAX | 0x7e;
  *in_EAX = *in_EAX | 0x7e;
  *pbVar3 = *pbVar3 | (byte)in_EAX;
  *pbVar4 = *pbVar4 | (byte)in_EAX;
  pbVar3 = in_EAX + *(int *)(in_EAX + (int)pbVar3);
  *pbVar3 = *pbVar3 | 0x7e;
  *pbVar3 = *pbVar3 | 0x7e;
  *pbVar3 = *pbVar3 | 0x7e;
  *pbVar3 = *pbVar3 | 0x7e;
  DAT_07080608 = DAT_07080608 | (byte)pbVar3;
  *(undefined1 *)(param_3 + 0x1c) = 1;
  uStack_10 = *(undefined4 *)(unaff_retaddr + 300);
  *(undefined4 **)(unaff_retaddr + 300) = &uStack_18;
  uStack_18 = 0;
  uStack_14 = 0;
  iStack_c = param_3;
  (*(code *)**(undefined4 **)(unaff_retaddr + 0xe4))
            (*(undefined4 **)(unaff_retaddr + 0xe4),*(int *)(param_3 + 4),
             *(int *)(param_3 + 8) + *(int *)(param_3 + 4),&param_3);
  Expat_DoProlog();
  *(undefined1 *)(iVar2 + 0x1c) = 0;
  *(undefined4 *)(unaff_retaddr + 300) = uStack_10;
  return;
}

