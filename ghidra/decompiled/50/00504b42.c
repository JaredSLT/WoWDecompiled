
void __fastcall DressUpModelFrame_TryOnIfByteSet(int *param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  char cVar4;
  int iVar2;
  byte *pbVar3;
  char cVar5;
  int unaff_EBX;
  undefined1 uStack_1c;
  
  cVar5 = (char)((uint)(unaff_EBX + -1) >> 8);
  cVar4 = (char)((uint)param_2 >> 8) + cVar5;
  DAT_7c005046 = DAT_7c005046 + cVar5;
  *(char *)(unaff_EBX + -0x5ffafbb) = *(char *)(unaff_EBX + -0x5ffafbb) + cVar5;
  *(char *)param_1 = (char)*param_1 + cVar5;
  *(char *)(in_EAX + 0x47) = *(char *)(in_EAX + 0x47) + cVar5;
  cRam1f00a08d = cRam1f00a08d + cVar4;
  iVar1 = in_EAX + -1;
  iVar2 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(cVar4 * '\x02',(char)param_2)) + -1;
  pbVar3 = (byte *)CONCAT22((short)((uint)iVar2 >> 0x10),
                            CONCAT11((char)((uint)iVar2 >> 8) * '\x02',(char)iVar2));
  DAT_0000504b = DAT_0000504b + (char)((uint)param_1 >> 8);
  *(int *)pbVar3 = *(int *)pbVar3 + iVar1;
  *param_1 = *param_1 + iVar1 + *(int *)(in_EAX + 0x9080705);
  uStack_1c = (char)iVar1;
  if (uStack_1c != '\0') {
    DressUpModelFrame_TryOn((byte)param_1 | *pbVar3 | *(byte *)(unaff_EBX + -1) | DAT_0a0a040c | DAT_010d0a0a);
  }
  return;
}

