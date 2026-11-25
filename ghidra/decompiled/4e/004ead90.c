
void MinimapFrame_ReflectEdgePoint(float *param_1,int param_2,float param_3,float param_4,float param_5,float param_6
                 )

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  param_2 = param_2 * 0x18;
  fVar1 = *(float *)(&DAT_00bc7810 + param_2);
  fVar2 = *(float *)(&DAT_00bc7814 + param_2);
  fVar3 = *(float *)(&DAT_00bc7810 + param_2);
  *param_1 = (param_3 - *(float *)(&DAT_00bc7814 + param_2)) +
             (param_3 - *(float *)(&DAT_00bc7814 + param_2));
  param_1[1] = (param_4 - fVar1) + (param_4 - fVar1);
  param_1[2] = (param_5 - fVar2) + (param_5 - fVar2);
  param_1[3] = (param_6 - fVar3) + (param_6 - fVar3);
  return;
}

