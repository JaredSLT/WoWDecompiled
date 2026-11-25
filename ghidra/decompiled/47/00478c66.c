
void __fastcall CharComponent_ApplyDisplayIdByCase(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  byte *unaff_EBX;
  uint *unaff_EDI;
  char *pcVar4;
  undefined2 in_ES;
  
  in((short)param_2);
  uVar1 = *unaff_EDI;
  pcVar3 = (char *)(param_1 + *(int *)((int)unaff_EDI + uVar1 * 2 + 0x478c0e00));
  *pcVar3 = *pcVar3 + (char)unaff_EBX;
  *(undefined2 *)unaff_EDI = in_ES;
  pcVar2 = (char *)(uVar1 & 0xffffff8c);
  pcVar4 = (char *)((int)unaff_EDI + 1);
  *pcVar4 = *pcVar4 + (char)((uint)pcVar3 >> 8);
  *(undefined2 *)pcVar4 = in_ES;
  unaff_EBX[-0x74] = unaff_EBX[-0x74] + (char)unaff_EBX;
  pcVar2[-0x74] = pcVar2[-0x74] + (char)param_2;
  *(char *)(param_2 + -0x74) = *(char *)(param_2 + -0x74) + (char)((uint)pcVar2 >> 8);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  *unaff_EBX = *unaff_EBX | (byte)pcVar3;
  switch(param_3) {
  case 0:
    CharComponent_ApplyDisplayIdIfInTable(0,param_4);
    return;
  case 2:
    CharComponent_ApplyDisplayIdIfInTable(1,param_4);
    return;
  case 3:
    CharComponent_ApplyDisplayIdIfInTable(2,param_4);
    return;
  case 4:
    CharComponent_ApplyDisplayIdIfInTable(3,param_4);
    return;
  case 5:
    CharComponent_ApplyDisplayIdIfInTable(4,param_4);
    return;
  case 6:
    CharComponent_ApplyDisplayIdIfInTable(5,param_4);
    return;
  case 7:
    CharComponent_ApplyDisplayIdIfInTable(6,param_4);
    return;
  case 8:
    CharComponent_ApplyDisplayIdIfInTable(7,param_4);
    return;
  case 9:
    CharComponent_ApplyDisplayIdIfInTable(8,param_4);
    return;
  case 0xe:
    CharComponent_ApplyDisplayIdIfInTable(10,param_4);
    break;
  case 0x12:
    CharComponent_ApplyDisplayIdIfInTable(9,param_4);
    return;
  }
  return;
}

