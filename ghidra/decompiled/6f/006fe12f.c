
void __fastcall lparser_RepeatBlockLeave(int param_1,undefined4 param_2)

{
  uint *puVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  byte *in_EAX;
  undefined3 uVar7;
  undefined4 uVar6;
  char *pcVar8;
  int iVar9;
  char cVar10;
  char cVar12;
  undefined4 unaff_EBX;
  char *pcVar11;
  undefined4 *unaff_ESI;
  char *unaff_EDI;
  char in_ZF;
  char *pcVar5;
  
  uVar7 = (undefined3)((uint)in_EAX >> 8);
  if (param_1 == 1 || in_ZF == '\0') {
    puVar1 = unaff_ESI + 1;
    out(*unaff_ESI,(short)param_2);
    cVar4 = (byte)in_EAX + (char)unaff_EBX;
    pcVar5 = (char *)CONCAT31(uVar7,cVar4);
    pcVar8 = (char *)(param_1 + -2);
    if (pcVar8 == (char *)0x0 || cVar4 == '\0') {
      cVar10 = (char)unaff_EBX * '\x02';
      pcVar8 = (char *)(param_1 + -3);
      if (pcVar8 == (char *)0x0 || cVar10 == '\0') {
        cVar12 = (char)((uint)unaff_EBX >> 8) + (char)((uint)in_EAX >> 8);
        pcVar8 = (char *)(param_1 + -4);
        if (pcVar8 == (char *)0x0 || cVar12 == '\0') {
          DAT_11006fe1 = DAT_11006fe1 + cVar4;
          pcVar8 = (char *)(param_1 + -5);
          if (pcVar8 == (char *)0x0 || DAT_11006fe1 != '\0') {
            cVar2 = (char)((uint)pcVar8 >> 8) * '\x02';
            iVar9 = CONCAT22((short)((uint)pcVar8 >> 0x10),CONCAT11(cVar2,(char)pcVar8));
            pcVar8 = (char *)(iVar9 + -1);
            if (pcVar8 == (char *)0x0 || cVar2 == '\0') {
              DAT_23006fe1 = DAT_23006fe1 + cVar10;
              pcVar8 = (char *)(iVar9 + -2);
              if (pcVar8 == (char *)0x0 || DAT_23006fe1 != '\0') {
                cVar10 = cVar10 + (char)((uint)param_2 >> 8);
                pcVar8 = (char *)(iVar9 + -3);
                if (pcVar8 == (char *)0x0 || cVar10 == '\0') {
                  cVar12 = cVar12 * '\x02';
                  pcVar11 = (char *)CONCAT22((short)((uint)unaff_EBX >> 0x10),
                                             CONCAT11(cVar12,cVar10));
                  pcVar8 = (char *)(iVar9 + -4);
                  if (pcVar8 == (char *)0x0 || cVar12 == '\0') {
                    *unaff_EDI = *unaff_EDI + (char)param_2;
                    pcVar8 = (char *)(iVar9 + -5);
                    if (pcVar8 == (char *)0x0 || *unaff_EDI != '\0') {
                      *pcVar11 = *pcVar11 + (char)pcVar8;
                      pcVar8 = (char *)(iVar9 + -6);
                      if (pcVar8 == (char *)0x0 || *pcVar11 != '\0') {
                        cVar12 = (char)pcVar8 + cVar12;
                        iVar9 = CONCAT31((int3)((uint)pcVar8 >> 8),cVar12);
                        pcVar8 = (char *)(iVar9 + -1);
                        if (pcVar8 == (char *)0x0 || cVar12 == '\0') {
                          *pcVar8 = *pcVar8 + (char)((uint)pcVar8 >> 8);
                          cVar10 = *pcVar8;
                          pcVar8 = (char *)(iVar9 + -2);
                          if (pcVar8 == (char *)0x0 || cVar10 != '\0') {
                            *pcVar5 = *pcVar5 + cVar4;
                            *puVar1 = (uint)(pcVar8 + *puVar1);
                            pcVar8 = (char *)(CONCAT31((int3)((uint)pcVar8 >> 8),
                                                       (char)pcVar8 + (byte)*puVar1) + *puVar1);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(byte *)puVar1 = (byte)*puVar1 | (byte)pcVar8;
    *puVar1 = *puVar1 | (uint)pcVar8;
    uVar6 = luaK_getlabel();
    lparser_enterblock(1);
    LuaLex_Lookahead();
    lparser_block();
    lparser_check_match(0x110,param_2);
    lparser_cond();
    luaK_patchlist(uVar6);
    lparser_leaveblock();
    return;
  }
  bVar3 = (byte)in_EAX | *in_EAX;
  pcVar5 = (char *)CONCAT31(uVar7,bVar3);
  *pcVar5 = *pcVar5 + bVar3;
  return;
}

