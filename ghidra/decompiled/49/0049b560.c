
void __fastcall
Player_C_FilterChatLanguage(uint param_1,uint param_2,int param_3,undefined1 *param_4,undefined4 param_5,
            int param_6,int param_7)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined1 local_114 [256];
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_10 = param_2;
  local_c = param_1;
  if (param_1 != 0) {
    uVar10 = 0x90;
    uVar9 = TheActivePlayerGetter(0x90);
    iVar4 = TheTypedLookup(uVar9,uVar10);
    if ((iVar4 != 0) && (param_2 < 300)) {
      *param_4 = 0;
LAB_0049b5c1:
      do {
        bVar1 = false;
        iVar4 = KeyBinding_NextUtf8Codepoint();
        iVar8 = param_3;
        while ((iVar4 != -1 &&
               (cVar3 = ChatLanguage_IsWordChar(), iVar2 = local_8, param_1 = local_c, cVar3 == '\0'))) {
          if ((iVar4 == 0x3c) && (param_6 != 0)) {
            iVar4 = KeyBinding_NextUtf8Codepoint();
            param_1 = local_c;
            iVar2 = local_8;
            while (local_8 = iVar2, iVar4 != -1) {
              iVar5 = 0;
              if (0 < iVar2) {
                do {
                  local_114[iVar5] = *(undefined1 *)(iVar8 + iVar5);
                  iVar5 = iVar5 + 1;
                  param_1 = local_c;
                } while (iVar5 < iVar2);
              }
              local_114[iVar5] = 0;
              SStr_AppendCapped(param_4,local_114,param_5);
              iVar8 = iVar8 + local_8;
              if (iVar4 == 0x3e) break;
              iVar4 = KeyBinding_NextUtf8Codepoint();
              iVar2 = local_8;
            }
          }
          else {
            if (param_7 == 0) {
              if (!bVar1) {
                SStr_AppendCapped(param_4,&DAT_0082ee00,param_5);
                bVar1 = true;
              }
            }
            else {
              iVar4 = 0;
              if (0 < local_8) {
                do {
                  local_114[iVar4] = *(undefined1 *)(iVar8 + iVar4);
                  iVar4 = iVar4 + 1;
                } while (iVar4 < iVar2);
              }
              local_114[iVar4] = 0;
              SStr_AppendCapped(param_4,local_114,param_5);
            }
            iVar8 = iVar8 + local_8;
            param_1 = local_c;
          }
          iVar4 = KeyBinding_NextUtf8Codepoint();
        }
        iVar4 = KeyBinding_NextUtf8Codepoint();
        if (iVar4 == -1) {
          return;
        }
        iVar4 = KeyBinding_NextUtf8Codepoint();
        param_3 = iVar8;
        while ((iVar4 != -1 && (cVar3 = ChatLanguage_IsWordChar(), cVar3 != '\0'))) {
          param_3 = param_3 + local_8;
          iVar4 = KeyBinding_NextUtf8Codepoint();
        }
        uVar6 = param_3 - iVar8;
        if (0xff < uVar6) {
          uVar6 = 0x100;
        }
        SStr_CopyCapped(local_114,iVar8,uVar6 + 1);
        local_14 = SStr_HashPathTable(local_114,0,0);
        if (local_14 % 300 < local_10) {
          SStr_AppendCapped(param_4,local_114,param_5);
          goto LAB_0049b5c1;
        }
        if (0x11 < uVar6) {
          uVar6 = 0x12;
        }
        if (DAT_00b6e5bc != 0xffffffff) {
          puVar7 = *(uint **)(DAT_00b6e5b4 + 8 + (DAT_00b6e5bc & param_1) * 0xc);
          if ((((uint)puVar7 & 1) != 0) || (puVar7 == (uint *)0x0)) {
            puVar7 = (uint *)0x0;
          }
          for (; (((uint)puVar7 & 1) == 0 && (puVar7 != (uint *)0x0));
              puVar7 = *(uint **)((int)puVar7 +
                                 *(int *)(DAT_00b6e5b4 + (DAT_00b6e5bc & param_1) * 0xc) + 4)) {
            if ((*puVar7 == param_1) && ((puVar7[5] == uVar6 && (puVar7[6] == 0))))
            goto LAB_0049b87c;
          }
        }
        while (uVar6 != 1) {
          uVar6 = uVar6 - 1;
          if (DAT_00b6e5bc != 0xffffffff) {
            puVar7 = *(uint **)(DAT_00b6e5b4 + (DAT_00b6e5bc & param_1) * 0xc + 8);
            if ((((uint)puVar7 & 1) != 0) || (puVar7 == (uint *)0x0)) {
              puVar7 = (uint *)0x0;
            }
            for (; (((uint)puVar7 & 1) == 0 && (puVar7 != (uint *)0x0));
                puVar7 = *(uint **)((int)puVar7 +
                                   *(int *)(DAT_00b6e5b4 + (DAT_00b6e5bc & param_1) * 0xc) + 4)) {
              if ((*puVar7 == param_1) && ((puVar7[5] == uVar6 && (puVar7[6] == 0))))
              goto LAB_0049b87c;
            }
          }
        }
      } while( true );
    }
  }
  SStr_CopyCapped(param_4,param_3,param_5);
  return;
LAB_0049b87c:
  ChatLanguage_CopyCasedWord(*(undefined4 *)(*(int *)(puVar7[9] + (local_14 % puVar7[8]) * 4) + 8),param_5);
  goto LAB_0049b5c1;
}

