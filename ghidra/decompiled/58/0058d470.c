
/* WARNING: Type propagation algorithm not settling */

void __fastcall Wgl_CollectPixelFormatAttribs(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 local_8c [7];
  int local_70;
  undefined4 local_68;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  uint *local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38 [5];
  int local_24 [6];
  int local_c;
  int local_8;
  
  local_50 = param_1;
  local_48 = param_2;
  DAT_00c0f2e8 = wglGetProcAddress(s_wglGetPixelFormatAttribivARB_0085a9ec);
  if (DAT_00c0f2e8 != (PROC)0x0) {
    iVar8 = 1;
    local_38[1] = 0x2000;
    local_24[2] = 0x2010;
    local_24[0] = 0x2003;
    local_38[3] = 0x2013;
    local_24[4] = 0x2014;
    local_38[2] = 0x201b;
    local_54 = 0x2022;
    local_24[3] = 0x2023;
    local_24[1] = 0x2042;
    iVar3 = (*DAT_00c0f2e8)(param_1,0,0,1,local_38 + 1,local_24 + 5);
    if ((iVar3 != 0) && (1 < local_24[5])) {
      do {
        CGxDevice_InitSub204();
        puVar6 = local_8c;
        for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
        iVar3 = (*DAT_00c0f2e8)(param_1,iVar8,0,1,local_24 + 2,&local_3c);
        if ((((((iVar3 != 0) && (local_3c != 0)) &&
              (iVar3 = (*DAT_00c0f2e8)(param_1,iVar8,0,1,local_24,&local_4c), iVar3 != 0)) &&
             ((local_4c == 0x2027 &&
              (iVar3 = (*DAT_00c0f2e8)(param_1,iVar8,0,1,local_38 + 3,&local_44), iVar3 != 0)))) &&
            ((local_44 == 0x202b &&
             ((iVar3 = (*DAT_00c0f2e8)(param_1,iVar8,0,1,local_24 + 4,local_38 + 4), iVar3 != 0 &&
              (iVar3 = (*DAT_00c0f2e8)(param_1,iVar8,0,1,&local_54,&local_40), iVar3 != 0)))))) &&
           (iVar3 = (*DAT_00c0f2e8)(param_1,iVar8,0,1,local_24 + 3,&local_c), iVar3 != 0)) {
          iVar3 = (*DAT_00c0f2e8)(param_1,iVar8,0,1,local_24 + 1,&local_8);
          if ((iVar3 == 0) || (local_8 == 0)) {
            local_8 = 1;
          }
          if (local_38[4] == 0x10) {
            local_68 = 0;
          }
          else {
            if ((local_38[4] != 0x20) ||
               (iVar3 = (*DAT_00c0f2e8)(param_1,iVar8,0,1,local_38 + 2,local_38), iVar3 == 0))
            goto LAB_0058d756;
            if (local_38[0] == 0) {
              local_68 = 1;
            }
            else {
              if (local_38[0] != 8) goto LAB_0058d756;
              local_68 = 2;
            }
          }
          puVar2 = local_48;
          if (local_40 == 0x10) {
            if (local_c != 0) goto LAB_0058d756;
            local_8c[3] = 4;
          }
          else if (local_40 == 0x18) {
            if (local_c == 0) {
              local_8c[3] = 5;
            }
            else {
              if (local_c != 8) goto LAB_0058d756;
              local_8c[3] = 6;
            }
          }
          else {
            if ((local_40 != 0x20) || (local_c != 0)) goto LAB_0058d756;
            local_8c[3] = 7;
          }
          local_70 = local_8;
          iVar3 = Wgl_PixelFormat_FindTriple();
          if (iVar3 == 0) {
            uVar7 = puVar2[1] + 1;
            if (*puVar2 < uVar7) {
              uVar4 = puVar2[3];
              if (uVar4 == 0) {
                if (uVar7 < 8) {
                  uVar4 = uVar7;
                  for (uVar1 = puVar2[1] & uVar7; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
                    uVar4 = uVar1;
                  }
                  if (uVar4 == 0) {
                    uVar4 = 1;
                  }
                }
                else {
                  puVar2[3] = 8;
                  uVar4 = 8;
                }
              }
              uVar5 = Wgl_PixelFormat_AlignUp(uVar7,uVar4);
              CGxFormat_Resize(uVar5);
            }
            uVar7 = puVar2[1];
            puVar2[1] = uVar7 + 1;
            if (uVar7 * 0x38 + puVar2[2] == 0) {
              puVar6 = (undefined4 *)0x0;
            }
            else {
              puVar6 = (undefined4 *)CGxDevice_InitSub204();
            }
            puVar9 = local_8c;
            for (iVar3 = 0xe; param_1 = local_50, iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar6 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar6 = puVar6 + 1;
            }
          }
        }
LAB_0058d756:
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_24[5]);
    }
  }
  return;
}

