
bool CGxDeviceD3d_EnumModesIntoFormatList(void)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 local_70 [7];
  undefined4 local_54;
  undefined4 local_4c;
  undefined1 local_38 [12];
  int local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  undefined4 *local_10;
  uint *local_c;
  int *local_8;
  
  local_20 = 0;
  local_8 = (int *)0x0;
  iVar3 = CGxDeviceD3d__ILoadD3dLib();
  if (iVar3 == 0) {
    return false;
  }
  local_1c = 0;
  do {
    uVar6 = local_1c;
    uVar7 = *(undefined4 *)((int)&DAT_0085a820 + local_1c);
    local_24 = uVar7;
    local_28 = (**(code **)(*local_8 + 0x18))(local_8,0,uVar7);
    local_18 = 0;
    if (local_28 != 0) {
      do {
        uVar6 = local_18;
        iVar3 = (**(code **)(*local_8 + 0x1c))(local_8,0,uVar7,local_18,local_38);
        if (iVar3 == 0) {
          CGxDevice_InitSub204();
          puVar10 = local_70;
          for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar10 = 0;
            puVar10 = puVar10 + 1;
          }
          if (local_2c == 0x15) {
            local_4c = 2;
          }
          else if (local_2c == 0x16) {
            local_4c = 1;
          }
          else {
            if (local_2c != 0x17) goto LAB_0058b9ce;
            local_4c = 0;
          }
          local_10 = &DAT_0085a82c;
          local_14 = 4;
          do {
            puVar10 = local_10;
            iVar3 = (**(code **)(*local_8 + 0x28))(local_8,0,1,local_2c,2,1,*local_10);
            if (-1 < iVar3) {
              switch(*puVar10) {
              case 0x47:
                local_70[3] = 7;
                break;
              case 0x4b:
                local_70[3] = 6;
                break;
              case 0x4d:
                local_70[3] = 5;
                break;
              case 0x50:
                local_70[3] = 4;
              }
              uVar6 = 0;
              do {
                iVar3 = (**(code **)(*local_8 + 0x2c))
                                  (local_8,0,1,local_2c,0,
                                   *(undefined4 *)((int)&DAT_0085a83c + uVar6),0);
                if ((-1 < iVar3) &&
                   (iVar3 = (**(code **)(*local_8 + 0x2c))
                                      (local_8,0,1,*puVar10,0,
                                       *(undefined4 *)((int)&DAT_0085a83c + uVar6),0), -1 < iVar3))
                {
                  switch(*(undefined4 *)((int)&DAT_0085a83c + uVar6)) {
                  case 0:
                    local_54 = 1;
                    break;
                  case 2:
                    local_54 = 2;
                    break;
                  case 4:
                    local_54 = 4;
                    break;
                  case 6:
                    local_54 = 6;
                    break;
                  case 8:
                    local_54 = 8;
                    break;
                  case 10:
                    local_54 = 10;
                    break;
                  case 0xc:
                    local_54 = 0xc;
                    break;
                  case 0xe:
                    local_54 = 0xe;
                    break;
                  case 0x10:
                    local_54 = 0x10;
                  }
                  iVar3 = Wgl_PixelFormat_FindTriple();
                  puVar2 = local_c;
                  if (iVar3 == 0) {
                    uVar8 = local_c[1] + 1;
                    if (*local_c < uVar8) {
                      uVar5 = local_c[3];
                      if (uVar5 == 0) {
                        if (uVar8 < 8) {
                          uVar5 = uVar8;
                          for (uVar1 = local_c[1] & uVar8; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
                            uVar5 = uVar1;
                          }
                          if (uVar5 == 0) {
                            uVar5 = 1;
                          }
                        }
                        else {
                          local_c[3] = 8;
                          uVar5 = 8;
                        }
                      }
                      if (uVar8 % uVar5 != 0) {
                        uVar8 = (uVar5 - uVar8 % uVar5) + uVar8;
                      }
                      CGxFormat_Resize(uVar8);
                    }
                    uVar8 = puVar2[1];
                    puVar2[1] = uVar8 + 1;
                    if (uVar8 * 0x38 + puVar2[2] == 0) {
                      puVar4 = (undefined4 *)0x0;
                    }
                    else {
                      puVar4 = (undefined4 *)CGxDevice_InitSub204();
                    }
                    puVar9 = local_70;
                    for (iVar3 = 0xe; puVar10 = local_10, iVar3 != 0; iVar3 = iVar3 + -1) {
                      *puVar4 = *puVar9;
                      puVar9 = puVar9 + 1;
                      puVar4 = puVar4 + 1;
                    }
                  }
                }
                uVar6 = uVar6 + 4;
              } while (uVar6 < 0x24);
            }
            local_10 = puVar10 + 1;
            local_14 = local_14 + -1;
          } while (local_14 != 0);
          local_14 = 0;
          uVar7 = local_24;
          uVar6 = local_18;
        }
LAB_0058b9ce:
        local_18 = uVar6 + 1;
        uVar6 = local_1c;
      } while (local_18 < local_28);
    }
    local_1c = uVar6 + 4;
    if (0xb < local_1c) {
      CGxDeviceD3d_ReleaseAndFreeLib();
      return local_c[1] != 0;
    }
  } while( true );
}

