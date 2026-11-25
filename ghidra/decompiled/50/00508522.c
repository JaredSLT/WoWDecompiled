
bool __fastcall ExpandWorldStateWTokens(int *param_1,int param_2,undefined4 param_3)

{
  byte *pbVar1;
  char cVar2;
  int *in_EAX;
  int *piVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 auStack_1c [16];
  int iStack_c;
  int iStack_8;
  
  puVar5 = (undefined1 *)(param_2 + -1);
  pbVar1 = (byte *)((int)in_EAX + (int)puVar5 * 2 + 0x1010000);
  *pbVar1 = *pbVar1 << 1 | (char)*pbVar1 < '\0';
  *param_1 = *param_1 + (int)in_EAX;
  *in_EAX = *in_EAX + (int)in_EAX;
  *param_1 = *param_1 + (int)in_EAX;
  *param_1 = *param_1 + (int)in_EAX;
  *param_1 = *param_1 + (int)in_EAX;
  *param_1 = *param_1 + (int)in_EAX;
  *param_1 = *param_1 + (int)in_EAX;
  *param_1 = *param_1 + (int)in_EAX;
  *param_1 = *param_1 + (int)in_EAX;
  *param_1 = *param_1 + (int)in_EAX;
  *param_1 = *param_1 + (int)in_EAX;
  *param_1 = *param_1 + (int)in_EAX;
  *param_1 = *param_1 + (int)in_EAX;
  *param_1 = *param_1 + (int)in_EAX;
  *in_EAX = *in_EAX + (int)in_EAX;
  *param_1 = *param_1 + (int)in_EAX;
  *param_1 = *param_1 + (int)in_EAX;
  *in_EAX = *in_EAX + (int)in_EAX;
  if (param_1 != (int *)0x0) {
    iStack_8 = 0;
    *puVar5 = 0;
    DAT_00be0b80 = (int *)SStr_Chr();
    while ((DAT_00be0b80 != (int *)0x0 && (*(char *)DAT_00be0b80 != '\0'))) {
      iVar6 = (int)DAT_00be0b80 - (int)param_1;
      if (iVar6 != 0) {
        iStack_c = SStr_Len(puVar5);
        SStr_AppendCapped(puVar5,param_1,param_3);
        puVar5[iStack_c + iVar6] = 0;
      }
      piVar3 = (int *)((int)DAT_00be0b80 + 1);
      cVar2 = (char)*piVar3;
      DAT_00be0b80 = piVar3;
      while (((cVar2 != '\0' && ('/' < cVar2)) && (cVar2 < ':'))) {
        DAT_00be0b80 = (int *)((int)DAT_00be0b80 + 1);
        cVar2 = *(char *)DAT_00be0b80;
      }
      if (((char)*DAT_00be0b80 == 'W') || ((char)*DAT_00be0b80 == 'w')) {
        SStr_AtoiSigned(piVar3);
        uVar4 = WorldState_ValueAtId();
        SStr_PrintfVaStack(auStack_1c,0x10,&DAT_00835154,uVar4);
        SStr_AppendCapped(puVar5,auStack_1c,param_3);
        DAT_00be0b80 = (int *)((int)DAT_00be0b80 + 1);
      }
      else {
        iStack_8 = 1;
        SStr_AppendCapped(puVar5,&DAT_0084f3a0,param_3);
      }
      param_1 = DAT_00be0b80;
      DAT_00be0b80 = (int *)SStr_Chr();
    }
    SStr_AppendCapped(puVar5,param_1,param_3);
    return iStack_8 == 0;
  }
  return false;
}

