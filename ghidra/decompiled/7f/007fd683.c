
/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */
/* WARNING: This function may have set the stack pointer */

int __fastcall Lua_StrbufQuoteString(int param_1,int *param_2)

{
  byte *pbVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  undefined4 in_EAX;
  char *pcVar9;
  undefined1 *puVar10;
  byte bVar11;
  undefined4 unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  byte in_AF;
  
  bVar7 = (char)in_EAX + (char)((uint)in_EAX >> 8) * '\x7f';
  pbVar1 = (byte *)((int)param_2 + -0x2b);
  bVar3 = *pbVar1;
  bVar11 = (byte)((uint)param_1 >> 8);
  *pbVar1 = *pbVar1 + bVar11;
  if (param_1 != 1) {
    uRam93007fd1 = 0x7fd678;
    Lua_StrbufConcatSetLevel1();
    return 1;
  }
  bVar6 = 9 < (bVar7 & 0xf) | in_AF;
  bVar7 = bVar7 + bVar6 * -6;
  cVar8 = -(0x9f < bVar7 | CARRY1(bVar3,bVar11) | bVar6 * (bVar7 < 6));
  DAT_05050500 = DAT_05050500 + cVar8;
  pcVar9 = (char *)((CONCAT31((int3)((uint)in_EAX >> 8),cVar8) & 0xffff00ff) + 0x16151919);
  cVar8 = (char)pcVar9 + *pcVar9;
  pcVar9 = (char *)CONCAT31((int3)((uint)pcVar9 >> 8),cVar8);
  *pcVar9 = *pcVar9 + cVar8;
  iRam93007fc5 = unaff_EBP + 8;
  uRam93007fc1 = 0x7fd6e4;
  uRam93007fc9 = unaff_EDI;
  uRam93007fcd = unaff_ESI;
  uRam93007fd1 = unaff_EBX;
  puVar10 = (undefined1 *)Lua_CheckStringTag4StoreLen();
  piVar2 = param_2 + 0x83;
  if (piVar2 <= (int *)*param_2) {
    iRam93007fc5 = 0x7fd6f9;
    Lua_StrbufFlushConcatReturnBase();
  }
  *(undefined1 *)*param_2 = 0x22;
  iVar4 = *(int *)(unaff_EBP + 8);
  *param_2 = *param_2 + 1;
  do {
    if (iVar4 == 0) {
      piVar5 = (int *)*param_2;
      *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + -1;
      if (piVar2 <= piVar5) {
        iRam93007fc5 = 0x7fd792;
        Lua_StrbufFlushConcatReturnBase();
      }
      *(undefined1 *)*param_2 = 0x22;
      iVar4 = *param_2;
      *param_2 = iVar4 + 1;
      return iVar4 + 1;
    }
    *(int *)(unaff_EBP + 8) = *(int *)(unaff_EBP + 8) + -1;
    switch(*puVar10) {
    case 0:
      iRam93007fc5 = 4;
      uRam93007fc1 = 0x7fd761;
      Lua_StrbufAddlstring();
      goto LAB_007fd776;
    default:
      if (piVar2 <= (int *)*param_2) {
        iRam93007fc5 = 0x7fd76e;
        Lua_StrbufFlushConcatReturnBase();
      }
      *(undefined1 *)*param_2 = *puVar10;
      break;
    case 10:
    case 0x22:
    case 0x5c:
      if (piVar2 <= (int *)*param_2) {
        iRam93007fc5 = 0x7fd734;
        Lua_StrbufFlushConcatReturnBase();
      }
      *(undefined1 *)*param_2 = 0x5c;
      iVar4 = *param_2;
      *param_2 = iVar4 + 1;
      if (piVar2 <= (int *)(iVar4 + 1)) {
        iRam93007fc5 = 0x7fd74b;
        Lua_StrbufFlushConcatReturnBase();
      }
      *(undefined1 *)*param_2 = *puVar10;
    }
    *param_2 = *param_2 + 1;
LAB_007fd776:
    iVar4 = *(int *)(unaff_EBP + 8);
    puVar10 = puVar10 + 1;
  } while( true );
}

