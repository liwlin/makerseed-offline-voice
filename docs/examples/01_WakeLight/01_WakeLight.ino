/*!
 * MindPlus
 * UNIHIKER K10
 */
#include "unihiker_k10.h"
#include <MakerSeedVoiceK10.h>
// Create an object
UNIHIKER_K10 k10;
MakerSeedVoiceK10 makerseedWake;



// Main program start
void setup() {
	k10.begin();
	Serial.begin(9600);
	makerseedWake.begin(0);

	makerseedWake.addWake(1, String("你好种子"), String("ni hao zhong zi"));

	makerseedWake.configure(2, 6000);

	makerseedWake.addCommand(1, String("打开灯光"), String("da kai deng guang"));

	makerseedWake.addCommand(2, String("关闭灯光"), String("guan bi deng guang"));

}
void loop() {
	makerseedWake.update();

	if (makerseedWake.commandDetected(1)) {
		Serial.println("COMMAND 1 OK");
		k10.rgb->write(0, 0x0080FF);
	}
	if (makerseedWake.commandDetected(2)) {
		Serial.println("COMMAND 2 OK");
		k10.rgb->write(-1, 0x000000);
	}
}
