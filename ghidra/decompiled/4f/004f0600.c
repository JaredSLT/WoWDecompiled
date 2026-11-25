
void __fastcall BindingFile_ParseMacro(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  bool bVar8;
  undefined1 local_620 [1024];
  char local_220 [256];
  char local_120 [63];
  undefined1 local_e1;
  undefined1 local_21;
  undefined1 local_20 [4];
  int local_1c [3];
  char *local_10;
  char *local_c;
  uint *local_8;
  
  uVar1 = 0;
  local_1c[0] = param_2;
  local_1c[1] = param_1;
  local_1c[2] = 0;
  do {
    if ((local_1c[uVar1] != -1) && (iVar2 = OsFile_GetFileSizeLow(), iVar2 != 0)) {
      Crt_chkstk_Probe();
      iVar3 = OsFile_ReadFileRetry(iVar2,local_20);
      if (iVar3 != 0) {
        local_620[iVar2 + -0xc] = 0;
        local_8 = (uint *)0x0;
        local_10 = &stack0xfffff9d4;
        do {
          puVar6 = local_8;
          SStr_CopyTokenUntilDelim(&local_10,local_220,0x100,&DAT_0082edfc,0);
          if (local_220[0] != '\0') {
            if (puVar6 == (uint *)0x0) {
              local_c = local_220;
              SStr_CopyTokenUntilDelim(&local_c,local_120,0x100,&DAT_0082ee00,0);
              iVar2 = SStr_CmpNI(local_120,s_MACRO_0084cb50,0x7fffffff);
              if ((iVar2 == 0) && ((uint)(&DAT_00bdcc00)[param_3] < 0x12)) {
                SStr_CopyTokenUntilDelim(&local_c,local_120,0x100,&DAT_0082ee00,0);
                uVar1 = SStr_AtoiSigned(local_120);
                if (uVar1 != 0) {
                  if ((int)uVar1 < (int)(&DAT_00807b8c)[param_3]) {
                    uVar1 = uVar1 + (&DAT_00807b8c)[param_3];
                  }
                  if (*(int *)(&DAT_00bdcbec + param_3 * 4) < (int)uVar1) {
                    *(uint *)(&DAT_00bdcbec + param_3 * 4) = uVar1;
                  }
                  if (DAT_00bdcc5c != (uint *)0xffffffff) {
                    puVar6 = *(uint **)(DAT_00bdcc54 + ((uint)DAT_00bdcc5c & uVar1) * 0xc + 8);
                    if ((((uint)puVar6 & 1) != 0) || (puVar6 == (uint *)0x0)) {
                      puVar6 = (uint *)0x0;
                    }
                    for (; (((uint)puVar6 & 1) == 0 && (puVar6 != (uint *)0x0));
                        puVar6 = *(uint **)((int)puVar6 +
                                           *(int *)(DAT_00bdcc54 +
                                                   ((uint)DAT_00bdcc5c & uVar1) * 0xc) + 4)) {
                      if (*puVar6 == uVar1) goto LAB_004f0a30;
                    }
                  }
                  SStr_CopyTokenUntilDelim(&local_c,local_120,0x100,&DAT_0084cb48,0);
                  puVar6 = DAT_00bdcc5c;
                  if (local_120[0] != '\0') {
                    bVar8 = DAT_00bdcc5c == (uint *)0xffffffff;
                    local_e1 = 0;
                    (&DAT_00bdcc00)[param_3] = (&DAT_00bdcc00)[param_3] + 1;
                    if (bVar8) {
                      DAT_00bdcc5c = (uint *)0x3;
                      TSExplicitList_MACRONODE_SetCount(4);
                      iVar2 = 0;
                      local_8 = (uint *)0x0;
                      do {
                        piVar5 = (int *)(iVar2 + DAT_00bdcc54);
                        if (*piVar5 != 4) {
                          while ((uVar7 = piVar5[2], (uVar7 & 1) == 0 && (uVar7 != 0))) {
                            TSExplicitList_MACRONODE_PtrFromOffset(uVar7);
                            TSExplicitList_MACRONODE_DetachNode();
                          }
                          *piVar5 = 4;
                          BindingFile_InitMacroSentinel();
                        }
                        local_8 = (uint *)((int)local_8 + 1);
                        iVar2 = iVar2 + 0xc;
                        puVar6 = DAT_00bdcc5c;
                      } while (local_8 <= DAT_00bdcc5c);
                    }
                    uVar7 = (uint)puVar6 & uVar1;
                    if (puVar6 < (uint *)0x1fff) {
                      if (DAT_00bdcc48 < 4) {
                        DAT_00bdcc48 = 0;
                      }
                      else {
                        DAT_00bdcc48 = DAT_00bdcc48 - 3;
                      }
                      uVar4 = *(uint *)(uVar7 * 0xc + 8 + DAT_00bdcc54);
                      if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
                        uVar4 = 0;
                      }
                      while( true ) {
                        if (((uVar4 & 1) != 0) || (uVar4 == 0)) goto LAB_004f08ec;
                        DAT_00bdcc48 = DAT_00bdcc48 + 1;
                        if (0xd < DAT_00bdcc48) break;
                        iVar2 = TSExplicitList_MACRONODE_PtrFromOffset(uVar4);
                        uVar4 = *(uint *)(iVar2 + 4);
                      }
                      DAT_00bdcc48 = 0;
                      MacroNodeList_ResizeToCountAndSentinel4((int)DAT_00bdcc5c * 2 + 2);
                      uVar7 = (uint)DAT_00bdcc5c & uVar1;
                    }
LAB_004f08ec:
                    puVar6 = (uint *)(**(code **)(DAT_00bdcc38 + 4))(DAT_00bdcc54 + uVar7 * 0xc,0,0)
                    ;
                    piVar5 = (int *)TSExplicitList_MACRONODE_PtrFromOffset(puVar6);
                    if (*piVar5 != 0) {
                      TSExplicitList_MACRONODE_DetachNode();
                    }
                    *piVar5 = (int)DAT_00bdcc40;
                    piVar5[1] = DAT_00bdcc40[1];
                    DAT_00bdcc40[1] = (int)puVar6;
                    DAT_00bdcc40 = piVar5;
                    *puVar6 = uVar1;
                    *(undefined1 *)(puVar6 + 5) = param_3._3_1_;
                    puVar6[6] = uVar1;
                    puVar6[7] = param_3;
                    puVar6[8] = 0;
                    local_8 = puVar6;
                    SStr_CopyCapped(puVar6 + 9,local_120,0x40);
                    local_620[0] = 0;
                    SStr_CopyTokenUntilDelim(&local_c,local_120,0x100,&DAT_0084cb48,0);
                    if (local_120[0] != '\0') {
                      local_21 = 0;
                      SStr_CopyCapped(puVar6 + 0x19,local_120,0x100);
                    }
                    if (puVar6[8] == 0) {
                      *(int *)(&DAT_00bdcd04 + param_3 * 4) =
                           *(int *)(&DAT_00bdcd04 + param_3 * 4) + 1;
                    }
                  }
                }
              }
            }
            else {
              iVar2 = SStr_CmpNI(local_220,&DAT_0084222c,0x7fffffff);
              if (iVar2 == 0) {
                Binding_CopyWalkUtf8Term164();
                local_8 = (uint *)0x0;
              }
              else {
                iVar2 = SStr_Len(local_220);
                if (iVar2 != 0) {
                  SStr_AppendCapped(local_620,local_220,0x400);
                  SStr_AppendCapped(local_620,&DAT_00835144,0x400);
                }
              }
            }
          }
LAB_004f0a30:
        } while ((local_10 != (char *)0x0) && (*local_10 != '\0'));
      }
    }
    uVar1 = local_1c[2] + 1;
    local_1c[2] = uVar1;
    if (1 < uVar1) {
      Macro_RebuildSortedSlotTable();
      Macro_BindSlashCastAll();
      return;
    }
  } while( true );
}

