FROM openjdk:21-jdk

WORKDIR /app

COPY LoginApp.java .

RUN javac LoginApp.java

CMD ["java", "Login"]
