
/* re-world.md: The screen ortho for this pass */

void WorldText_BuildScreenOrtho(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  undefined8 uVar8;
  undefined4 local_3c;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_18;
  undefined4 local_c;
  
  thunk_CGxDevice_ReadViewportFloats();
  local_c = 0.0;
  local_18 = 0.0;
  iVar1 = thunk_CGxDevice_ReturnPtr23c();
  if (*(int *)(iVar1 + 4) == 0) {
    local_c = -0.5;
    local_18 = 0.5;
  }
  CGxDevice_ForwardArgAt5c();
  uVar2 = TheTruncateItCalls();
  uVar3 = TheTruncateItCalls();
  fVar4 = (float10)Crt_RoundDoubleViaFrnd((double)((float)uVar3 * local_30));
  fVar5 = (float10)Crt_RoundDoubleViaFrnd((double)((float)uVar2 * local_3c));
  fVar6 = (float10)Crt_RoundDoubleViaFrnd((double)((float)uVar2 * local_2c));
  uVar8 = 0x3f800000bf800000;
  fVar7 = (float10)Crt_RoundDoubleViaFrnd((double)(local_34 * (float)uVar3),0xbf800000,0x3f800000);
  Mat44_StoreOrthoOrError57((float)fVar6 + local_c,(float)fVar5 + local_c,(float)fVar4 + local_18,
               (float)(fVar7 + (float10)local_18),uVar8);
  CGxDevice_ForwardArgAt70();
  return;
}

