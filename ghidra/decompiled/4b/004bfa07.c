
undefined4 __fastcall
Trade_SendSetTradeItemOrOpcode11e(int param_1,char *param_2,int param_3,int param_4,undefined4 param_5,undefined4 param_6
            )

{
  char cVar1;
  char cVar3;
  int in_EAX;
  char *pcVar2;
  char cVar4;
  char cVar6;
  char cVar7;
  char cVar8;
  int unaff_EBX;
  char *unaff_ESI;
  int unaff_EDI;
  char *pcVar5;
  
  cVar4 = (char)param_1 - (char)((uint)unaff_EBX >> 8);
  pcVar5 = (char *)CONCAT31((int3)((uint)param_1 >> 8),cVar4);
  cVar8 = (char)((uint)param_2 >> 8);
  *unaff_ESI = *unaff_ESI + cVar8;
  pcVar2 = (char *)(in_EAX + -0xb004bf8);
  cVar6 = (char)((uint)param_1 >> 8);
  *pcVar2 = *pcVar2 + cVar6;
  cVar3 = (char)((uint)pcVar2 >> 8);
  unaff_ESI[0x1a004bf8] = unaff_ESI[0x1a004bf8] + cVar3;
  cVar7 = (char)unaff_EBX;
  pcVar5[-8] = pcVar5[-8] + cVar7 + -4;
  *pcVar5 = *pcVar5 + cVar3;
  *(char *)(in_EAX + -0x41000000) =
       *(char *)(in_EAX + -0x41000000) + (char)((uint)(unaff_EBX + -6) >> 8);
  unaff_ESI[-8] = unaff_ESI[-8] + (char)((uint)(unaff_EBX + -7) >> 8);
  cVar1 = (char)pcVar2;
  *param_2 = *param_2 + cVar1;
  cVar3 = cVar3 + cVar7 + -9;
  pcVar5[-7] = pcVar5[-7] + cVar8;
  *(char *)(unaff_EBX + -0x6affb412) = *(char *)(unaff_EBX + -0x6affb412) + cVar1;
  pcVar5[unaff_EDI * 8 + -0x649ffb5] = pcVar5[unaff_EDI * 8 + -0x649ffb5] + cVar3;
  cVar7 = (char)param_2 + cVar7 + -0xe;
  pcVar2 = (char *)(CONCAT22((short)((uint)pcVar2 >> 0x10),CONCAT11(cVar3 + cVar6,cVar1 + cVar4)) +
                   -0x6f6f6f70);
  *pcVar2 = *pcVar2 + cVar7;
  if ((-1 < param_1) && ((int)pcVar5 < 7)) {
    if (param_3 == 0 && param_4 == 0) {
      Trade_SendOpcode11eByte();
    }
    else {
      cVar1 = Trade_C_SendSetTradeItem(param_3,param_4,param_5,param_6);
      if (cVar1 == '\0') {
        return 0;
      }
    }
    (&DAT_00b716d0)[(int)pcVar5 * 2] = param_3;
    (&DAT_00b716d4)[(int)pcVar5 * 2] = param_4;
    (&DAT_00b715e8)[(int)pcVar5 * 2] = param_5;
    (&DAT_00b715ec)[(int)pcVar5 * 2] = param_6;
    pcVar5[0xb71590] = cVar7;
    FrameScript_SignalEventArgs(0x144,&DAT_00835154,pcVar5 + 1);
    return 1;
  }
  return 0;
}

