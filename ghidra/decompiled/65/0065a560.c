
void StormLog_DumpHex04x(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  
  iVar3 = StormLog_FindOrAlloc(0);
  if (iVar3 != 0) {
    iVar4 = StormLog_CreateFileIfSlot10cNeg1();
    if (iVar4 != 0) {
      if (param_3 != 0) {
        uVar6 = 0;
        do {
          SLog_StampLinePrefix();
          StormLog_FillSpaces();
          wsprintfA((LPSTR)(*(int *)(iVar3 + 0x114) + 0x124 + iVar3),s__04x__00866a98,uVar6);
          iVar4 = SStr_Len(*(int *)(iVar3 + 0x114) + 0x124 + iVar3);
          uVar1 = uVar6 + 8;
          *(int *)(iVar3 + 0x114) = *(int *)(iVar3 + 0x114) + iVar4;
          uVar7 = uVar6;
          if (uVar6 < uVar1) {
            do {
              if (uVar7 < param_3) {
                wsprintfA((LPSTR)(*(int *)(iVar3 + 0x114) + 0x124 + iVar3),s__02x_00866a90,
                          (uint)*(byte *)(uVar7 + param_2));
                iVar4 = SStr_Len(*(int *)(iVar3 + 0x114) + 0x124 + iVar3);
              }
              else {
                iVar4 = SStr_CopyCapped(*(int *)(iVar3 + 0x114) + 0x124 + iVar3,&DAT_00866a8c,
                                     0x7fffffff);
              }
              iVar4 = *(int *)(iVar3 + 0x114) + iVar4;
              *(int *)(iVar3 + 0x114) = iVar4;
              if (((byte)uVar7 & 3) == 3) {
                iVar4 = SStr_CopyCapped(iVar4 + 0x124 + iVar3,&DAT_00866a88,0x7fffffff);
                *(int *)(iVar3 + 0x114) = *(int *)(iVar3 + 0x114) + iVar4;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar1);
            for (; uVar6 < uVar1; uVar6 = uVar6 + 1) {
              if (uVar6 < param_3) {
                cVar2 = *(char *)(uVar6 + param_2);
                if ((cVar2 < ' ') || (cVar2 == '\x7f')) {
                  puVar5 = &DAT_008003d4;
                  if (cVar2 == '\0') goto LAB_0065a6f4;
                  goto LAB_0065a6f9;
                }
                wsprintfA((LPSTR)(*(int *)(iVar3 + 0x114) + 0x124 + iVar3),&DAT_00866a84,(int)cVar2)
                ;
                iVar4 = SStr_Len(*(int *)(iVar3 + 0x114) + 0x124 + iVar3);
              }
              else {
LAB_0065a6f4:
                puVar5 = &DAT_0082ee00;
LAB_0065a6f9:
                iVar4 = SStr_CopyCapped(*(int *)(iVar3 + 0x114) + 0x124 + iVar3,puVar5,0x7fffffff);
              }
              iVar4 = *(int *)(iVar3 + 0x114) + iVar4;
              *(int *)(iVar3 + 0x114) = iVar4;
              if (((byte)uVar6 & 7) == 3) {
                iVar4 = SStr_CopyCapped(iVar4 + 0x124 + iVar3,&DAT_0082ee00,0x7fffffff);
                *(int *)(iVar3 + 0x114) = *(int *)(iVar3 + 0x114) + iVar4;
              }
            }
          }
          StormLog_AppendTwoBytes();
          uVar6 = uVar1;
        } while (uVar1 < param_3);
      }
      if (DAT_00c53f04 != 0) {
        OutputDebugStringA((LPCSTR)(*(int *)(iVar3 + 0x118) + 0x124 + iVar3));
      }
      *(uint *)(iVar3 + 0x118) = *(uint *)(iVar3 + 0x114);
      if (0xbfff < *(uint *)(iVar3 + 0x114)) {
        StormLog_FlushBuffer();
      }
    }
    StormLog_LeaveSlotCs();
  }
  return;
}

