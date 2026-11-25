
void __fastcall LOGIN_STATE_CONNECTING_LOGIN_OK_DefaultHost(int *param_1,byte *param_2)

{
  uint *puVar1;
  char cVar2;
  byte bVar3;
  int *piVar4;
  int in_EAX;
  byte bVar5;
  int iVar6;
  char *unaff_EBX;
  byte *unaff_EDI;
  char *unaff_retaddr;
  undefined1 auStack_48 [32];
  undefined1 auStack_28 [32];
  
  *param_1 = *param_1 + in_EAX;
  cVar2 = *unaff_EBX;
  bVar3 = *unaff_EDI;
  bVar5 = (byte)param_1 | *param_2;
  *param_2 = *param_2 | bVar5;
  iVar6 = CONCAT31((int3)((uint)param_1 >> 8),
                   bVar5 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 |
                   *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 |
                   *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 |
                   *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 |
                   *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 |
                   *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 |
                   *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 |
                   *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 |
                   *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 |
                   *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 |
                   *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 |
                   *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 |
                   *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 |
                   *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 |
                   *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 |
                   *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 |
                   *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 | *param_2 |
                   *param_2);
  puVar1 = (uint *)(CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + cVar2 + 5U | bVar3) +
                   -0x6f6f6f70);
  *puVar1 = *puVar1 | (uint)param_2;
  if (*(char *)(iVar6 + 5) == '\0') {
    piVar4 = *(int **)(iVar6 + 0x1f0);
    *(undefined1 *)(iVar6 + 0xc) = 0;
    *(undefined4 *)(iVar6 + 8) = 0xffffffff;
    *(undefined1 *)(iVar6 + 0x1ac) = 0;
    SStr_CopyCapped(auStack_48,s_LOGIN_STATE_CONNECTING_00836ea8,0x20);
    SStr_CopyCapped(auStack_28,s_LOGIN_OK_00836d90,0x20);
    (**(code **)(*piVar4 + 0x10))(1,0,0,auStack_48,auStack_28);
    if (unaff_retaddr == (char *)0x0) {
      unaff_retaddr = s_us_logon_worldofwarcraft_com_372_0085d660;
    }
    NetObj_StartDnsIfSlot80Clear(unaff_retaddr);
  }
  return;
}

