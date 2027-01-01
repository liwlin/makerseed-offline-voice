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

	makerseedWake.configure(1, 6000);

	makerseedWake.addCommandForWake(1, 1, String("打开灯光"), String("da kai deng guang"));

	makerseedWake.channel(1);

	makerseedWake.sensitivity(0.0);

}
void loop() {
	makerseedWake.update();

	if (makerseedWake.wakeEvent()) {
		Serial.println("WAKE ID");
		Serial.println(makerseedWake.lastWakeId());
	}
	if (makerseedWake.commandDetected(1)) {
		Serial.println("COMMAND ID");
		Serial.println(makerseedWake.lastCommandId());
		Serial.println("MATCH SCORE");
		Serial.println(makerseedWake.score());
		Serial.println("MIC PEAK");
		Serial.println(makerseedWake.peak());
	}
}
