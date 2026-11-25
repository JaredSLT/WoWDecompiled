
void __fastcall T1_ParseEncoding_notdef(int param_1,uint *param_2)

{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  uint *puVar9;
  bool bVar10;
  int local_34;
  undefined1 local_30;
  char *local_2c;
  uint local_28;
  char *local_24;
  char *local_20;
  char *local_1c;
  int local_18;
  int local_14;
  uint *local_10;
  uint local_c;
  char local_5;
  
  local_24 = *(char **)(param_1 + 0x1e0);
  uVar2 = param_2[4];
  local_1c = (char *)param_2[2];
  local_28 = 0;
  local_5 = '\0';
  if (param_2[0x25] == 0) {
    local_34 = param_1;
    local_10 = param_2;
    uVar4 = (*(code *)param_2[9])();
    param_2[0x25] = uVar4;
    if (param_2[3] == 0) {
      uVar4 = (*(code *)**(undefined4 **)local_24)(uVar2);
      puVar9 = param_2;
      if ((uVar4 == 0) && (uVar4 = (*(code *)**(undefined4 **)local_24)(uVar2), uVar4 == 0)) {
        local_c = uVar4;
        (*(code *)param_2[7])();
        local_24 = (char *)*param_2;
        pcVar7 = local_1c;
        if (local_24 < local_1c) {
          do {
            cVar1 = *local_24;
            if (((((cVar1 == 'd') && (local_24 + 3 < pcVar7)) && (local_24[1] == 'e')) &&
                (local_24[2] == 'f')) ||
               (((cVar1 == 'e' && (local_24 + 3 < pcVar7)) &&
                ((local_24[1] == 'n' && (local_24[2] == 'd')))))) break;
            if (cVar1 == '/') {
              pcVar7 = local_24 + 1;
              local_2c = pcVar7;
              local_20 = pcVar7;
              if (pcVar7 < local_1c) {
                do {
                  iVar6 = Crt_IsAlnumDotOrUnderscoreByte();
                  if (iVar6 == 0) break;
                  pcVar7 = pcVar7 + 1;
                } while (pcVar7 < local_1c);
              }
              iVar6 = (int)pcVar7 - (int)local_24;
              local_20 = pcVar7;
              uVar4 = (*(code *)param_2[0x31])(local_2c,iVar6);
              uVar2 = local_c;
              if (uVar4 != 0) goto LAB_007d1eaa;
              *(undefined1 *)(iVar6 + -1 + *(int *)(param_2[0x2c] + local_c * 4)) = 0;
              iVar6 = 8;
              bVar10 = true;
              pcVar7 = s__notdef_0087dd48;
              pcVar8 = *(char **)(param_2[0x2c] + local_c * 4);
              do {
                if (iVar6 == 0) break;
                iVar6 = iVar6 + -1;
                bVar10 = *pcVar7 == *pcVar8;
                pcVar7 = pcVar7 + 1;
                pcVar8 = pcVar8 + 1;
              } while (bVar10);
              if (bVar10) {
                local_28 = local_c;
                local_5 = '\x01';
              }
              *local_10 = (uint)local_20;
              iVar5 = T1_ParseEncoding_ReadBinarySpan(&local_18);
              iVar6 = local_34;
              if (iVar5 == 0) {
                return;
              }
              if (-1 < *(int *)(local_34 + 0xa8)) {
                T1_ParseEncoding_EexecXor(0x10ea);
                local_14 = local_14 - *(int *)(iVar6 + 0xa8);
                local_18 = local_18 + *(int *)(iVar6 + 0xa8);
              }
              uVar4 = (*(code *)local_10[0x3e])(local_18,local_14);
              puVar9 = local_10;
              if (uVar4 != 0) goto LAB_007d1eaa;
              local_c = uVar2 + 1;
              pcVar7 = local_1c;
              if ((int)local_10[0x25] <= (int)local_c) break;
            }
            else {
              (*(code *)puVar9[8])();
            }
            (*(code *)puVar9[7])();
            local_24 = (char *)*puVar9;
          } while (local_24 < pcVar7);
        }
        uVar2 = local_c;
        puVar9[0x25] = local_c;
        iVar6 = 8;
        bVar10 = true;
        pcVar7 = s__notdef_0087dd48;
        pcVar8 = *(char **)param_2[0x2c];
        do {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          bVar10 = *pcVar7 == *pcVar8;
          pcVar7 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
        } while (bVar10);
        if (bVar10) {
          if (local_5 != '\0') {
            return;
          }
        }
        else if (local_5 != '\0') {
          uVar4 = (*(code *)param_2[0x31])(*(char **)param_2[0x2c],*(undefined4 *)param_2[0x2d]);
          puVar3 = local_10;
          puVar9 = local_10;
          if (((uVar4 == 0) &&
              (uVar4 = (*(code *)local_10[0x3e])
                                 (*(undefined4 *)local_10[0x39],*(undefined4 *)local_10[0x3a]),
              uVar2 = local_28, puVar9 = local_10, uVar4 == 0)) &&
             ((uVar4 = (*(code *)param_2[0x31])
                                 (*(undefined4 *)(param_2[0x2c] + local_28 * 4),
                                  *(undefined4 *)(param_2[0x2d] + local_28 * 4)), puVar9 = local_10,
              uVar4 == 0 &&
              (((uVar4 = (*(code *)puVar3[0x3e])
                                   (*(undefined4 *)(puVar3[0x39] + uVar2 * 4),
                                    *(undefined4 *)(puVar3[0x3a] + uVar2 * 4)), puVar9 = local_10,
                uVar4 == 0 &&
                (uVar4 = (*(code *)param_2[0x31])
                                   (*(undefined4 *)(param_2[0x2c] + local_c * 4),
                                    *(undefined4 *)(param_2[0x2d] + local_c * 4)), puVar9 = local_10
                , uVar4 == 0)) &&
               (uVar4 = (*(code *)puVar3[0x3e])
                                  (*(undefined4 *)(puVar3[0x39] + local_c * 4),
                                   *(undefined4 *)(puVar3[0x3a] + local_c * 4)), puVar9 = local_10,
               uVar4 == 0)))))) {
            return;
          }
          goto LAB_007d1eaa;
        }
        local_34 = 0xde1f78b;
        local_30 = 0xe;
        uVar4 = (*(code *)param_2[0x31])(*(undefined4 *)param_2[0x2c],*(undefined4 *)param_2[0x2d]);
        puVar3 = local_10;
        puVar9 = local_10;
        if (((uVar4 == 0) &&
            (uVar4 = (*(code *)local_10[0x3e])
                               (*(undefined4 *)local_10[0x39],*(undefined4 *)local_10[0x3a]),
            puVar9 = local_10, uVar4 == 0)) &&
           ((uVar4 = (*(code *)param_2[0x31])(s__notdef_0087dd48,8), puVar9 = local_10, uVar4 == 0
            && (uVar4 = (*(code *)puVar3[0x3e])(&local_34,5), puVar9 = local_10, uVar4 == 0)))) {
          local_10[0x25] = uVar2 + 1;
          return;
        }
      }
LAB_007d1eaa:
      puVar9[3] = uVar4;
      return;
    }
  }
  return;
}

